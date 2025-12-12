#include <iostream>
#include <vector>
#include <unordered_set>

using namespace std;

int main() {
    vector<int> angka = {5, 3, 7, 3, 5, 9, 3};
    unordered_set<int> uniqueSet;  // Set untuk menyimpan elemen unik
    vector<int> hasil;             // Vektor untuk menyimpan hasil setelah duplikat dihapus
    
    // Menampilkan vektor awal
    cout << "awal: ";
    for (int num : angka) {
        cout << num << " ";
    }
    cout << endl;
    
    // Proses menghapus elemen duplikat
    for (int num : angka) {
        if (uniqueSet.find(num) == uniqueSet.end()) {  // Jika elemen belum ada di set
            hasil.push_back(num);
            uniqueSet.insert(num);  // Menambahkan elemen ke set
        }
    }

    // Menampilkan hasil akhir
    cout << "hasil: ";
    for (int num : hasil) {
        cout << num << " ";
    }
    cout << endl;

    // Menampilkan jumlah elemen setelah duplikat dihapus
    cout << "Jumlah elemen setelah dihapus: " << hasil.size() << endl;

    return 0;
}
