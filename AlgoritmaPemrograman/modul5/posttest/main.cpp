#include <iostream>
using namespace std;

int main() {
    int angka[10];

    for (int i = 0; i < 10; i++) {
        cout << "Masukkan angka ke-" << i + 1 << ": ";
        cin >> angka[i];
    }

    cout << "\nIsi Array:\n";

    for (int i = 0; i < 10; i++) {
        cout << angka[i] << " ";
    }

    return 0;
}