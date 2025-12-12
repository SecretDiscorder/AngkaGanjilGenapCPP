#include <iostream>
using namespace std;

int main() {
    int angka = 28;

    int total = 0;
    for(int i = 1; i <= angka / 2; ++i){
        if(angka % i == 0){
            total += i; // Tambahkan nilai pembagi, bukan 1
        }
    }

    if(total == angka){
        cout << angka << " merupakan bilangan sempurna" << endl;
    } else {
        cout << angka << " bukan bilangan sempurna" << endl;
    }

    return 0;
}
