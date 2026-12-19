#include "menu_integrasi.h"

void menu_integrasi(List_parent1 &L_p1){

    adr_parent1 P_p1;
    adr_child1 P_c1;
    string idDokter;

    int pilihan;
    do {
        cout << "\n--------------------------------------------------\n";
        cout << "              MENU TEST INTEGRASI\n";
        cout << "--------------------------------------------------\n";
        cout << "1. Cari Dokter (untuk Kelompok 2)\n";
        cout << "0. Kembali ke Menu Utama\n";
        cout << "Pilih menu: ";
        cin >> pilihan;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            pilihan = -1;
        }

        switch (pilihan) {
        case 1:
            cout << "1. Cari Dokter (untuk Kelompok 2)\n";
            cout << "ID Dokter: ";
            cin >> idDokter;
            P_c1 = cari_dokter(L_p1, idDokter, P_p1);
            if (P_c1 == nullptr) {
                cout << "Dokter tidak ditemukan." << endl;
            } else {
                cout << "Dokter ditemukan di Poli ";
                print_data(P_p1->info, true);
                print_data(P_c1->info, true);
            }
            break;
        case 0:
            cout << "Kembali ke menu utama.\n";
            break;
        default:
            cout << "Pilihan tidak valid.\n";
        }
    } while (pilihan != 0);
}