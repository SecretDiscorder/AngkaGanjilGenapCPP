#include <iostream>
using namespace std;

int main() {
    // Nilai hardcoded sesuai soal
    double kebersihan = 4.8;
    double pelayanan = 4.5;
    double lokasi = 4.2;
    double harga = 3.8;

    // Bobot sesuai ketentuan
    double skorAkhir = (kebersihan * 0.3) + 
                       (pelayanan * 0.3) + 
                       (lokasi * 0.2) + 
                       (harga * 0.2);

    cout << "=== EVALUASI HOTEL ===" << endl;
    cout << "Kebersihan: " << kebersihan << " (bobot 30%)" << endl;
    cout << "Pelayanan: " << pelayanan << " (bobot 30%)" << endl;
    cout << "Lokasi: " << lokasi << " (bobot 20%)" << endl;
    cout << "Harga: " << harga << " (bobot 20%)" << endl;
    cout << "---" << endl;
    cout << "Skor Akhir: " << skorAkhir << endl;

    cout << "Rating: ";
    if (skorAkhir >= 4.5)
        cout << "Bintang 5 (Excellent)";
    else if (skorAkhir >= 3.5)
        cout << "Bintang 4 (Very Good)";
    else if (skorAkhir >= 2.5)
        cout << "Bintang 3 (Good)";
    else if (skorAkhir >= 1.5)
        cout << "Bintang 2 (Fair)";
    else
        cout << "Bintang 1 (Poor)";

    cout << endl;
    return 0;
}
