#include <iostream>
using namespace std;

int main() {
    int pilihan;
    double a, b;

    do {
        cout << "\n=== MENU KALKULATOR ===\n";
        cout << "1. Tambah\n";
        cout << "2. Kurang\n";
        cout << "3. Keluar\n";

        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                cout << "Masukkan dua angka: ";
                cin >> a >> b;

                cout << "Hasil: " << a + b << endl;
                break;

            case 2:
                cout << "Masukkan dua angka: ";
                cin >> a >> b;

                cout << "Hasil: " << a - b << endl;
                break;

            case 3:
                cout << "Program selesai.\n";
                break;

            default:
                cout << "Pilihan tidak valid!\n";
        }

    } while (pilihan != 3);

    return 0;
}