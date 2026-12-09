#include <iostream>
using namespace std;

int main() {
    int angka, ratusan, puluhan, satuan;
    int jumlah;

    cout << "Masukkan bilangan 100-999: ";
    cin >> angka;

    if (angka < 100 || angka > 999) {
        cout << "Bilangan tidak valid!";
    } else {
        ratusan = angka / 100;
        puluhan = (angka / 10) % 10;
        satuan = angka % 10;

        jumlah = ratusan + puluhan + satuan;

        cout << "Ratusan: " << ratusan << endl;
        cout << "Puluhan: " << puluhan << endl;
        cout << "Satuan : " << satuan << endl;
        cout << "Jumlah digit: " << jumlah << endl;

        cout << boolalpha;
        cout << "Jumlah genap? " << (jumlah % 2 == 0) << endl;
    }

    return 0;
}