#include <iostream>
using namespace std;

int main() {
    int bulan, tahun;
    int jumlahHari;

    cout << "Masukkan bulan (1-12): ";
    cin >> bulan;

    cout << "Masukkan tahun: ";
    cin >> tahun;

    if (bulan < 1 || bulan > 12 || tahun <= 0) {
        cout << "Input tidak valid!";
        return 0;
    }

    switch (bulan) {
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
            jumlahHari = 31;
            break;

        case 4:
        case 6:
        case 9:
        case 11:
            jumlahHari = 30;
            break;

        case 2:
            if (tahun % 400 == 0 ||
                (tahun % 4 == 0 && tahun % 100 != 0)) {
                jumlahHari = 29;
            } else {
                jumlahHari = 28;
            }
            break;
    }

    cout << "Jumlah hari: " << jumlahHari << endl;

    return 0;
}