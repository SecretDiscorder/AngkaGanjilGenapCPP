#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

int main() {
    vector<int> angka = {5, 3, 7, 3, 5, 9, 3, 5};
    unordered_map<int, int> frekuensi;  // Untuk menyimpan frekuensi kemunculan angka
    vector<int> urutan;                 // Untuk menyimpan urutan angka pertama kali muncul
    
    // Proses menghitung frekuensi dan mencatat urutan kemunculan angka
    for (int num : angka) {
        if (frekuensi[num] == 0) {
            urutan.push_back(num);  // Menambahkan angka ke urutan pertama kali muncul
        }
        frekuensi[num]++;  // Menambah frekuensi kemunculan angka
    }

    // Menampilkan hasil frekuensi
    for (int num : urutan) {
        cout << "Angka " << num << " muncul " << frekuensi[num] << " kali" << endl;
    }

    return 0;
}
