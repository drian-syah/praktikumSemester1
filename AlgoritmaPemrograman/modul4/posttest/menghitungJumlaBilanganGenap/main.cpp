#include <iostream>
using namespace std;

int main() {
    int jumlahFor = 0;
    int jumlahWhile = 0;

    // Menggunakan FOR
    for (int i = 1; i <= 100; i++) {
        if (i % 2 == 0) {
            jumlahFor += i;
        }
    }

    // Menggunakan WHILE
    int i = 1;

    while (i <= 100) {
        if (i % 2 == 0) {
            jumlahWhile += i;
        }

        i++;
    }

    cout << "Hasil FOR   : " << jumlahFor << endl;
    cout << "Hasil WHILE : " << jumlahWhile << endl;

    return 0;
}