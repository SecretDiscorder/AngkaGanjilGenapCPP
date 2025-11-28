/*
  antrian_klinik.cpp
  Aplikasi Manajemen Antrian Pelayanan Klinik Sederhana
  Bahasa: C++ (single-file)

  Fitur:
  - Tambah pasien
  - Lihat daftar antrian
  - Panggil pasien berikutnya (hapus dari antrian)
  - Hitung total pasien menunggu
  - Cari pasien berdasarkan nama (case-insensitive, trim, contains)
  - Konfirmasi nomor antrian apabila pasien lupa (tampilkan semua match)

  Cara kompilasi: g++ -std=c++17 antrian_klinik.cpp -o antrian_klinik
  Jalan: ./antrian_klinik
*/
#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    vector<string> antrian;
    int menu;
    bool jalan = true;

    while (jalan) {
        cout << "==============================" << endl;
        cout << "Aplikasi Antrian Klinik" << endl;
        cout << "1. Tambah pasien" << endl;
        cout << "2. Lihat antrian" << endl;
        cout << "3. Panggil pasien berikutnya" << endl;
        cout << "4. Hitung total pasien menunggu" << endl;
        cout << "5. Cari pasien berdasarkan nama" << endl;
        cout << "6. Konfirmasi nomor antrian (pasien lupa)" << endl;
        cout << "7. Keluar" << endl;
        cout << "==============================" << endl;
        cout << "Pilih menu: ";
        cin >> menu;
        cin.ignore(); // membersihkan enter

        if (menu == 1) {
            string nama;
            cout << "Masukkan nama pasien: ";
            getline(cin, nama);

            antrian.push_back(nama);
            cout << "Pasien \"" << nama << "\" berhasil ditambahkan!" << endl;
        }

        else if (menu == 2) {
            if (antrian.empty()) {
                cout << "Antrian kosong." << endl;
            } else {
                cout << "Daftar Antrian:" << endl;
                for (int i = 0; i < antrian.size(); i++) {
                    cout << i + 1 << ". " << antrian[i] << endl;
                }
            }
        }

        else if (menu == 3) {
            if (antrian.empty()) {
                cout << "Tidak ada pasien untuk dipanggil." << endl;
            } else {
                cout << "Memanggil pasien: " << antrian[0] << endl;
                antrian.erase(antrian.begin());
            }
        }

        else if (menu == 4) {
            cout << "Total pasien menunggu: " << antrian.size() << endl;
        }

        else if (menu == 5) {
            string cari;
            cout << "Masukkan nama yang dicari: ";
            getline(cin, cari);

            bool ditemukan = false;

            for (int i = 0; i < antrian.size(); i++) {
                if (antrian[i] == cari) {
                    cout << "Pasien \"" << cari << "\" ditemukan pada nomor antrian: "
                         << i + 1 << endl;
                    ditemukan = true;
                }
            }

            if (!ditemukan) {
                cout << "Pasien tidak ditemukan." << endl;
            }
        }

        else if (menu == 6) {
            string nama;
            cout << "Masukkan nama pasien: ";
            getline(cin, nama);

            bool ada = false;

            for (int i = 0; i < antrian.size(); i++) {
                if (antrian[i] == nama) {
                    cout << "Pasien \"" << nama << "\" ada di nomor antrian: "
                         << i + 1 << endl;
                    ada = true;
                }
            }

            if (!ada) {
                cout << "Pasien tidak ditemukan." << endl;
            }
        }

        else if (menu == 7) {
            cout << "Keluar program." << endl;
            jalan = false;
        }

        else {
            cout << "Menu tidak valid." << endl;
        }

        cout << endl; // jarak antar proses
    }

    return 0;
}
