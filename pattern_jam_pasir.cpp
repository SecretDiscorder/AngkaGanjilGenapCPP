#include <iostream>
using namespace std;

int main() {
    int n = 9; // lebar maksimal (harus ganjil)
    int i, j, spasi;

    // Bagian atas (menyempit)
    for (i = n; i >= 1; i -= 2) {
        spasi = (n - i) / 2;
        for (j = 0; j < spasi; j++)
            cout << " ";
        for (j = 0; j < i; j++)
            cout << "*";
        cout << endl;
    }

    // Bagian bawah (melebar)
    for (i = 3; i <= n; i += 2) {
        spasi = (n - i) / 2;
        for (j = 0; j < spasi; j++)
            cout << " ";
        for (j = 0; j < i; j++)
            cout << "*";
        cout << endl;
    }

    return 0;
}
