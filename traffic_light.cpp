#include <iostream>
#include <string>
using namespace std;

int main() {
    cout << "=== TRAFFIC LIGHT CONTROLLER ===" << endl;

    // Nilai hardcoded
    int jam = 8;                  // 08:00
    int kendaraan = 25;           // jumlah kendaraan terdeteksi
    string mode = "normal";       // mode malam atau normal

    cout << "Waktu: " << (jam < 10 ? "0" : "") << jam << ":00" << endl;
    cout << "Jumlah Kendaraan: " << kendaraan << endl;

    // Durasi dasar
    int merah = 60;
    int kuning = 5;
    int hijau = 55;
    string status = "Normal";

    // Cek mode malam
    if (mode == "malam" || (jam >= 22 || jam < 5)) {
        status = "Mode Malam";
        merah = 60;  // merah kedap-kedip
        kuning = 0;
        hijau = 0;
    } else {
        // Cek jam sibuk
        bool jamSibuk = (jam >= 7 && jam < 9) || (jam >= 17 && jam < 19);
        if (jamSibuk) {
            status = "Jam Sibuk";
            merah += 10;
            kuning += 10;
            hijau += 10;
        }

        // Penyesuaian berdasarkan sensor kendaraan
        if (kendaraan > 20) {
            hijau += 20;
        } else if (kendaraan < 5) {
            hijau -= 15;
            if (hijau < 0) hijau = 0;
        }
    }

    // Output status dan hasil
    cout << "Status: " << status << endl;
    cout << "Durasi Lampu:" << endl;
    cout << "Merah: " << merah << " detik";
    if (status == "Jam Sibuk") cout << " (60 + 10 jam sibuk)";
    cout << endl;

    cout << "Kuning: " << kuning << " detik";
    if (status == "Jam Sibuk") cout << " (5 + 10 jam sibuk)";
    cout << endl;

    cout << "Hijau: " << hijau << " detik";
    if (status == "Jam Sibuk" && kendaraan > 20)
        cout << " (55 + 20 sensor + 10 jam sibuk)";
    cout << endl;

    cout << "---" << endl;
    cout << "Total Siklus: " << (merah + kuning + hijau) << " detik" << endl;

    return 0;
}
