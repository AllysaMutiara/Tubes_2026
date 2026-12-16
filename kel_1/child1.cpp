#include "child1.h"

void create_list_child1(List_child1 &L) {
    L.first = nullptr;
}

adr_child1 alokasi_child1(info_child1 x) {
    adr_child1 P = new elm_child1;
    P->info = x;
    P->next = nullptr;
    return P;
}

void insert_last_child1(List_child1 &L, adr_child1 P) {
    if (L.first == nullptr) {
        L.first = P;
    } else {
        adr_child1 Q = L.first;
        while (Q->next != nullptr) {
            Q = Q->next;
        }
        Q->next = P;
    }
}

void delete_first_child1(List_child1 &L, adr_child1 &P) {
    if (L.first == nullptr) {
        P = nullptr;
    } else {
        P = L.first;
        L.first = P->next;
        P->next = nullptr;
    }
}

void delete_last_child1(List_child1 &L, adr_child1 &P) {
    if (L.first == nullptr) {
        P = nullptr;
    } else if (L.first->next == nullptr) {
        P = L.first;
        L.first = nullptr;
    } else {
        adr_child1 Q = L.first;
        while (Q->next->next != nullptr) {
            Q = Q->next;
        }
        P = Q->next;
        Q->next = nullptr;
    }
}

void delete_child1(List_child1 &L, adr_child1 &P) {
    if (P == nullptr || L.first == nullptr) {
        P = nullptr;
    } else if (P == L.first) {
        delete_first_child1(L, P);
    } else {
        adr_child1 Q = L.first;
        while (Q->next != nullptr && Q->next != P) {
            Q = Q->next;
        }
        if (Q->next == P) {
            Q->next = P->next;
            P->next = nullptr;
        } else {
            P = nullptr;  
        }
    }
}

void print_list_child1(List_child1 L, bool all) {
    if (L.first == nullptr) {
        cout << "   (belum ada dokter)" << endl;
    } else {
        adr_child1 P = L.first;
        while (P != nullptr) {
            print_data(P->info, all);
            P = P->next;
        }
    }
}

adr_child1 find_element_child1(List_child1 L, info_child1 x) {
    adr_child1 P = L.first;
    while (P != nullptr && P->info.id != x.id) {
        P = P->next;
    }
    return P;
}