#include "../tipe_data.h"
#include "menu1.h"
#include "parent1.h"
#include "child1.h"


void menu_1(List_parent1 &L_p1, List_child1 &L_c1){

    adr_parent1 P_p1, Q_p1;
    adr_child1 P_c1;

    info_parent1 x_p1;
    info_child1 x_c1;

    int pilihan;
    do {
        cout << "\n--------------------------------------------------\n";
        cout << "    MODUL 1: MANAJEMEN POLI & DOKTER (LEVEL 2)\n";
        cout << "--------------------------------------------------\n";
        cout << "1. Insert Poli Baru\n";
        cout << "2. Show List Poli\n";
        cout << "3. Search Poli by ID\n";
        cout << "4. Insert Dokter ke Poli\n";
        cout << "5. Show List Dokter dari Suatu Poli\n";
        cout << "6. Search Dokter by ID dari Suatu Poli\n";
        cout << "7. Hapus Poli (Cascading Delete)\n";
        cout << "8. Hapus Dokter dari Poli\n";
        cout << "9. Show List Lengkap Poli & Dokter\n";
        cout << "0. Kembali ke Menu Utama\n";
        cout << "Pilih menu: ";
        cin >> pilihan;
        if (cin.fail()) {          // input bukan angka
            cin.clear();           // pulihkan cin
            cin.ignore(1000, '\n'); // buang sisa input yang salah
            pilihan = -1;          // anggap pilihan tidak valid
        }

        switch (pilihan) {
        case 1:
            cout << "1. Insert Poli Baru\n";
            terima_data(x_p1, true);
            // cek duplikat ID Poli
            if (find_element_parent1(L_p1, x_p1) != nullptr) {
                cout << "Gagal: ID Poli sudah ada." << endl;
            } else {
                insert_last_parent1(L_p1, alokasi_parent1(x_p1));
                cout << "Poli berhasil ditambahkan." << endl;
            }
            break;
        case 2:
            cout << "2. Show List Poli\n";
            print_list_parent1(L_p1, true);
            break;
        case 3:
            cout << "3. Search Poli by ID\n";
            terima_data(x_p1, false);
            P_p1 = find_element_parent1(L_p1, x_p1);
            if (P_p1 == nullptr) {
                cout << "Poli tidak ditemukan." << endl;
            } else {
                print_data(P_p1->info, true);
            }
            break;
        case 4:
            cout << "4. Insert Dokter ke Poli\n";
            terima_data(x_p1, false);
            P_p1 = find_element_parent1(L_p1, x_p1);
            if (P_p1 == nullptr) {
                cout << "Poli tidak ditemukan." << endl;
            } else {
                terima_data(x_c1, true);
                // cek duplikat ID Dokter di seluruh poli
                if (cari_dokter(L_p1, x_c1.id, Q_p1) != nullptr) {
                    cout << "Gagal: ID Dokter sudah ada." << endl;
                } else {
                    add_child1(P_p1, alokasi_child1(x_c1));
                    cout << "Dokter berhasil ditambahkan." << endl;
                }
            }
            break;
        case 5:
            cout << "5. Show List Dokter dari Suatu Poli\n";
            terima_data(x_p1, false);
            P_p1 = find_element_parent1(L_p1, x_p1);
            if (P_p1 == nullptr) {
                cout << "Poli tidak ditemukan." << endl;
            } else {
                print_data(P_p1->info, true);
                print_list_child1(P_p1->child, true);
            }
            break;
        case 6:
            cout << "6. Search Dokter by ID dari Suatu Poli\n";
            terima_data(x_p1, false);
            P_p1 = find_element_parent1(L_p1, x_p1);
            if (P_p1 == nullptr) {
                cout << "Poli tidak ditemukan." << endl;
            } else {
                terima_data(x_c1, false);
                P_c1 = find_element_child1(P_p1->child, x_c1);
                if (P_c1 == nullptr) {
                    cout << "Dokter tidak ditemukan di Poli ini." << endl;
                } else {
                    print_data(P_c1->info, true);
                }
            }
            break;
        case 7:
            cout << "7. Hapus Poli (Cascading Delete)\n";
            terima_data(x_p1, false);
            P_p1 = find_element_parent1(L_p1, x_p1);
            if (P_p1 == nullptr) {
                cout << "Poli tidak ditemukan." << endl;
            } else {
                // cascading: hapus semua dokter di poli ini dulu
                while (P_p1->child.first != nullptr) {
                    delete_first_child1(P_p1->child, P_c1);
                    delete P_c1;
                }
                delete_parent1(L_p1, P_p1);
                delete P_p1;
                cout << "Poli beserta seluruh dokternya berhasil dihapus." << endl;
            }
            break;
        case 8:
            cout << "8. Hapus Dokter dari Poli\n";
            terima_data(x_p1, false);
            P_p1 = find_element_parent1(L_p1, x_p1);
            if (P_p1 == nullptr) {
                cout << "Poli tidak ditemukan." << endl;
            } else {
                terima_data(x_c1, false);
                P_c1 = find_element_child1(P_p1->child, x_c1);
                if (P_c1 == nullptr) {
                    cout << "Dokter tidak ditemukan di Poli ini." << endl;
                } else {
                    remove_child1(P_p1, P_c1);
                    delete P_c1;
                    cout << "Dokter berhasil dihapus." << endl;
                }
            }
            break;
        case 9:
            cout << "9. Show List Lengkap Poli & Dokter\n";
            print_all_parent1_child1(L_p1);
            break;
        case 0:
            cout << "Kembali ke menu utama.\n";
            break;
        default:
            cout << "Pilihan tidak valid.\n";
        }
    } while (pilihan != 0);
}