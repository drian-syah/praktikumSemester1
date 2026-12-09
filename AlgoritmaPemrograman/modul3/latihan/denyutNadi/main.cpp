#include <iostream>
using namespace std;

int main() {
    int bpm;

    cout << "Masukkan denyut nadi (bpm): ";
    cin >> bpm;

    if (bpm <= 0) {
        cout << "Input tidak valid";
    }
    else if (bpm < 60) {
        cout << "Kategori: Rendah";
    }
    else if (bpm <= 100) {
        cout << "Kategori: Normal";
    }
    else {
        cout << "Kategori: Tinggi";
    }

    return 0;
}