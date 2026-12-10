#include "parent3.h"
#include "child3.h"

void create_list_parent3(List_parent3 &L) {
    L.first = nullptr;
    L.last = nullptr;
}

adr_parent3 alokasi_parent3(info_parent3 x) {
    adr_parent3 P = new elm_parent3;
    P->info = x;
    P->next = nullptr;
    P->prev = nullptr;
    create_list_child3(P->child);
    return P;
}

void insert_last_parent3(List_parent3 &L, adr_parent3 P) {
    if (L.first == nullptr && L.last == nullptr) {
        L.first = P;
        L.last = P;
    } else {
        L.last->next = P;
        P->prev = L.last;
        L.last = P;
    }
}


void delete_parent3(List_parent3 &L, adr_parent3 &P) {
    if (P == nullptr || L.first == nullptr) {
        P = nullptr;
    } else if (P == L.first) {
        delete_first_parent3(L, P);
    } else if (P == L.last) {
        delete_last_parent3(L, P);
    } else {
        P->prev->next = P->next;
        P->next->prev = P->prev;
        P->next = nullptr;
        P->prev = nullptr;
    }
}

void print_list_parent3(List_parent3 L, bool all) {
    if (L.first == nullptr) {
        cout << "List Poli kosong" << endl;
    } else {
        adr_parent3 P = L.first;
        while (P != nullptr) {
            print_data(P->info, all);
            P = P->next;
        }
    }
}

// tambahan procedure print parent dan child
void print_all_parent3_child3(List_parent3 L) {
    if (L.first == nullptr) {
        cout << "List Poli kosong" << endl;
    } else {
        adr_parent3 P = L.first;
        while (P != nullptr) {
            print_data(P->info, true);
            if (P->child.first == nullptr) {
                cout << "belum ada dokter" << endl;
            } else {
                print_list_child3(P->child, true);
            }
            P = P->next;
        }
    }
}

adr_parent3 find_element_parent3(List_parent3 L, info_parent3 x) {
    adr_parent3 P = L.first;
    while (P != nullptr && P->info.id != x.id) {
        P = P->next;
    }
    return P;
}

void add_child3(adr_parent3 &R, adr_child3 K) {
    if (R != nullptr && K != nullptr) {
        insert_last_child3(R->child, K);
    }
}

void remove_child3(adr_parent3 &R, adr_child3 &K) {
    if (R == nullptr || K == nullptr || R->child.first == nullptr) {
        K = nullptr;
    } else if (R->child.first == K) {
        R->child.first = K->next;
        K->next = nullptr;
    } else {
        adr_child3 Q = R->child.first;
        while (Q->next != nullptr && Q->next != K) {
            Q = Q->next;
        }
        if (Q->next == K) {
            Q->next = K->next;
            K->next = nullptr;
        } else {
            K = nullptr;
        }
    }
}
