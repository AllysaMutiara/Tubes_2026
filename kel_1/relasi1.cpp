#include "relasi1.h"

void create_list_rel1(List_rel1 &L) {
    L.first = NULL;
    L.last = NULL;
}

adr_rel1 alokasi_rel1(adr_child1 child) {
    adr_rel1 P = new elm_rel1;
    P->child = child;
    P->next = NULL;
    P->prev = NULL;
    return P;
}

void insert_last_rel1(List_rel1 &L, adr_rel1 P) {
    if (P == NULL) return;
    if (L.first == NULL) {
        L.first = P;
        L.last = P;
    } else {
        P->prev = L.last;
        L.last->next = P;
        L.last = P;
    }
}

void delete_first_rel1(List_rel1 &L, adr_rel1 &P) {
    P = NULL;
    if (L.first == NULL) return;
    P = L.first;
    if (L.first == L.last) {
        L.first = NULL;
        L.last = NULL;
    } else {
        L.first = P->next;
        L.first->prev = NULL;
        P->next = NULL;
    }
}

void delete_last_rel1(List_rel1 &L, adr_rel1 &P) {
    P = NULL;
    if (L.first == NULL) return;
    P = L.last;
    if (L.first == L.last) {
        L.first = NULL;
        L.last = NULL;
    } else {
        L.last = P->prev;
        L.last->next = NULL;
        P->prev = NULL;
    }
}

void delete_rel1(List_rel1 &L, adr_rel1 &P) {
    if (P == NULL || L.first == NULL) return;

    if (P == L.first) {
        delete_first_rel1(L, P);
    } else if (P == L.last) {
        delete_last_rel1(L, P);
    } else {
        P->prev->next = P->next;
        P->next->prev = P->prev;
        P->next = NULL;
        P->prev = NULL;
    }
}

void print_list_rel1(List_rel1 L, bool all) {
    if (L.first == NULL) {
        cout << "(relasi kosong)" << endl;
        return;
    }
    adr_rel1 P = L.first;
    while (P != NULL) {
        if (P->child == NULL) {
            cout << "(dokter tidak ada)" << endl;
        } else {
            cout << P->child->info.id << " - " << P->child->info.nama << endl;
        }
        if (!all) break;
        P = P->next;
    }
}

adr_rel1 find_element_rel1(List_rel1 L, adr_child1 child) {
    adr_rel1 P = L.first;
    while (P != NULL && P->child != child) {
        P = P->next;
    }
    return P;
}