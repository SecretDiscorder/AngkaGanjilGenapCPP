#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    vector<int> angka = {12, 7, 18, 5, 22, 9, 14};

    cout << "awal: ";
    for (int num : angka) {
        cout << num << " ";
    }
    cout << endl;

    stable_partition(angka.begin(), angka.end(), [](int num) {
        return num % 2 == 0;
    });

    cout << "hasil: ";
    for (int num : angka) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}
