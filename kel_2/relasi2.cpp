#include "relasi2.h"
#include "relasi2.h"

void create_list_rel2(List_rel2 &L){
    L.first = nullptr;
    L.last = nullptr;
}

adr_rel2 alokasi_rel2(adr_parent2 parent, adr_child2 child){
    adr_rel2 P = new elm_rel2;
    P->parent = parent;
    P->child = child;
    P->next = nullptr;
    P->prev = nullptr;
    return P;
}

void insert_last_rel2(List_rel2 &L, adr_rel2 P){
    if (L.first == nullptr){
        L.first = P;
        L.last = P;
    } else {
        P->prev = L.last;
        L.last->next = P;
        L.last = P;
    }
}

void delete_first_rel2(List_rel2 &L, adr_rel2 &P){
    P = nullptr;
    if (L.first == nullptr){
        return; 
    }
    P = L.first;
    if (L.first == L.last){          
        L.first = nullptr;
        L.last = nullptr;
    } else {
        L.first = P->next;
        L.first->prev = nullptr;
        P->next = nullptr;
    }
}

void delete_last_rel2(List_rel2 &L, adr_rel2 &P){
    P = nullptr;
    if (L.first == nullptr){
        return; // 
    }
    P = L.last;
    if (L.first == L.last){          
        L.first = nullptr;
        L.last = nullptr;
    } else {
        L.last = P->prev;
        L.last->next = nullptr;
        P->prev = nullptr;
    }
}

void delete_rel2(List_rel2 &L, adr_rel2 &P){
    if (L.first == nullptr || P == nullptr){
        P = nullptr;
        return;
    }
    if (P == L.first){
        delete_first_rel2(L, P);
    } else if (P == L.last){
        delete_last_rel2(L, P);
    } else {
        P->prev->next = P->next;
        P->next->prev = P->prev;
        P->next = nullptr;
        P->prev = nullptr;
    }
}

void print_list_rel2(List_rel2 L, bool all){
    if (L.first == nullptr){
        cout << "List relasi kosong" << endl;
        return;
    }
    adr_rel2 P = L.first;
    int i = 1;
    while (P != nullptr){
        cout << i << ". Parent: " << P->parent->info
             << " -> Child: " << P->child->info << endl;
        if (!all){
            break; 
        }
        P = P->next;
        i++;
    }
}

adr_rel2 find_element_rel2(List_rel2 L, adr_parent2 parent, adr_child2 child){
    adr_rel2 P = L.first;
    while (P != nullptr){
        if (P->parent == parent && P->child == child){
            return P;
        }
        P = P->next;
    }
    return nullptr;
}
