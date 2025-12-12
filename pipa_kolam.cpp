#include <iostream>
using namespace std;

int main() {
    // Input data (pakai int)
    int V = 1000;  // Volume kolam
    int P1 = 100;  // Debit pipa 1 per jam
    int P2 = 120;  // Debit pipa 2 per jam
    int N = 3;     // Lama waktu dalam jam

    // Hitung total air yang masuk
    int total_air = N * (P1 + P2);

    // Jika kolam tidak meluber
    if (total_air <= V) {
        int persen_kolam = (total_air * 100) / V;
        int air_p1 = P1 * N;
        int air_p2 = P2 * N;
        int persen_p1 = (air_p1 * 100) / total_air;
        int persen_p2 = (air_p2 * 100) / total_air;

        cout << "The pool is " << persen_kolam << "% full. ";
        cout << "Pipe 1: " << persen_p1 << "%. ";
        cout << "Pipe 2: " << persen_p2 << "%" << endl;
    }
    // Jika kolam meluber
    else {
        int luber = total_air - V;
        cout << "For " << N << " hours the pool overflows with " << luber << " liters." << endl;
    }

    return 0;
}
