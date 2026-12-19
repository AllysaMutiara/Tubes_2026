#include "tipe_data.h"

void print_data(info_parent1 x, bool all){ //POLI
    cout << "[" << x.id << "]";
    if (all) {
        cout << " " << x.nama << " | Tahun Buka: " << x.tahunBuka;
    }
    cout << endl;
}

void terima_data(info_parent1 &x, bool all){
    cout << "ID Poli: ";
    cin >> x.id;
    if (all) {
        cout << "Nama Poli: ";
        getline(cin >> ws, x.nama);
        cout << "Tahun Buka: ";
        cin >> x.tahunBuka;
    }
}

void print_data(info_child1 x, bool all){ //DOKTER
    cout << "   - [" << x.id << "]";
    if (all) {
        cout << " " << x.nama
             << " | Jadwal: " << x.jadwal
             << " | Tahun Lahir: " << x.tahunLahir;
    }
    cout << endl;
}

void terima_data(info_child1 &x, bool all){
    cout << "ID Dokter: ";
    cin >> x.id;
    if (all){
        cout << "Nama Dokter: ";
        getline(cin >> ws, x.nama);
        cout << "Jadwal Praktik: ";
        getline(cin, x.jadwal);
        cout << "Tahun Lahir: ";
        cin >> x.tahunLahir;
    }
}