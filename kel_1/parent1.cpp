#include "parent1.h"
#include "relasi1.h"

void create_list_parent1(List_parent1 &L) {
    L.first = nullptr;
    L.last = nullptr;
}

adr_parent1 alokasi_parent1(info_parent1 x) {
    adr_parent1 P = new elm_parent1;
    P->info = x;
    P->next = nullptr;
    P->prev = nullptr;
    create_list_child1(P->child);
    return P;
}

void insert_last_parent1(List_parent1 &L, adr_parent1 P) {
    if (L.first == nullptr && L.last == nullptr) {
        L.first = P;
        L.last = P;
    } else {
        L.last->next = P;
        P->prev = L.last;
        L.last = P;
    }

}

void delete_first_parent1(List_parent1 &L, adr_parent1 &P) {
    if (L.first == nullptr) {
        P = nullptr;
    } else if (L.first == L.last) {
        P = L.first;
        L.first = nullptr;
        L.last = nullptr;
    } else {
        P = L.first;
        L.first = P->next;
        L.first->prev = nullptr;
        P->next = nullptr;
    }
}

void delete_last_parent1(List_parent1 &L, adr_parent1 &P) {
    if (L.first == nullptr) {
        P = nullptr;
    } else if (L.first == L.last) {
        P = L.last;
        L.first = nullptr;
        L.last = nullptr;
    } else {
        P = L.last;
        L.last = P->prev;
        L.last->next = nullptr;
        P->prev = nullptr;
    }
}

void delete_parent1(List_parent1 &L, adr_parent1 &P) {
    if (P == nullptr || L.first == nullptr) {
        P = nullptr;
    } else if (P == L.first) {
        delete_first_parent1(L, P);
    } else if (P == L.last) {
        delete_last_parent1(L, P);
    } else {
        P->prev->next = P->next;
        P->next->prev = P->prev;
        P->next = nullptr;
        P->prev = nullptr;
    }
}

void print_list_parent1(List_parent1 L, bool all) {
    if (L.first == nullptr) {
        cout << "List Poli kosong" << endl;
    } else {
        adr_parent1 P = L.first;
        while (P != nullptr) {
            print_data(P->info, all);
            P = P->next;
        }
    }
}

void print_all_parent1_child1(List_parent1 L) {
    if (L.first == nullptr) {
        cout << "List Poli kosong" << endl;
    } else {
        adr_parent1 P = L.first;
        while (P != nullptr) {
            print_data(P->info, true);
            if (P->child.first == nullptr) {
                cout << "belum ada dokter" << endl;
            } else {
                print_list_child1(P->child, true);
            }
            P = P->next;
        }
    }
}

adr_parent1 find_element_parent1(List_parent1 L, info_parent1 x) {
    adr_parent1 P = L.first;
    while (P != nullptr && P->info.id != x.id) {
        P = P->next;
    }
    return P;
}

void add_child1(adr_parent1 &R, adr_child1 K) {
    if (R != nullptr && K != nullptr) {
        insert_last_child1(R->child, K);
    }
}

void remove_child1(adr_parent1 &R, adr_child1 &K) {
    if (R == nullptr || K == nullptr || R->child.first == nullptr) {
        K = nullptr;
    } else if (R->child.first == K) {
        R->child.first = K->next;
        K->next = nullptr;
    } else {
        adr_child1 Q = R->child.first;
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

// fungsi pencarian dokter untuk integrasi Kelompok 2
adr_child1 cari_dokter(List_parent1 L, string idDokter, adr_parent1 &poliAsal) {
    poliAsal = L.first;
    while (poliAsal != nullptr) {
        adr_child1 C = poliAsal->child.first;
        while (C != nullptr) {
            if (C->info.id == idDokter) {
                return C;
            }
            C = C->next;
        }
        poliAsal = poliAsal->next;
    }
    poliAsal = nullptr;
    return nullptr;
}