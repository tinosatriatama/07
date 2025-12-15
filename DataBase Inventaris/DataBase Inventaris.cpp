#include <iostream>
using namespace std;

struct Barang {
    int idBarang;
    string namaBarang;
    int jumlahBarang;
};

int main() {
    Barang inventaris[50];
    int jumlahData = 0;
    int pilihan;

    do {
        cout << "\n=== MENU INVENTARIS BARANG ===\n";
        cout << "1. Input Data Barang\n";
        cout << "2. View Data Barang\n";
        cout << "3. Exit\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
        case 1:
            if (jumlahData < 50) {
                cout << "\nInput Data Barang ke-" << jumlahData + 1 << endl;
                cout << "ID Barang     : ";
                cin >> inventaris[jumlahData].idBarang;
                cout << "Nama Barang   : ";
                cin >> inventaris[jumlahData].namaBarang;
                cout << "Jumlah Barang : ";
                cin >> inventaris[jumlahData].jumlahBarang;

                jumlahData++;
                cout << "Data berhasil disimpan!\n";
            }
            else {
                cout << "Data sudah penuh (maksimal 50 data).\n";
            }
            break;

        case 2:
            if (jumlahData == 0) {
                cout << "Belum ada data barang.\n";
            }
            else {
                cout << "\n=== DATA INVENTARIS BARANG ===\n";
                for (int i = 0; i < jumlahData; i++) {
                    cout << "\nData ke-" << i + 1 << endl;
                    cout << "ID Barang     : " << inventaris[i].idBarang << endl;
                    cout << "Nama Barang   : " << inventaris[i].namaBarang << endl;
                    cout << "Jumlah Barang : " << inventaris[i].jumlahBarang << endl;
                }
            }
            break;

        case 3:
            cout << "Terima kasih. Program selesai.\n";
            break;

        default:
            cout << "Pilihan tidak valid!\n";
        }

    } while (pilihan != 3);

    return 0;
}
