#include <iostream>
using namespace std;

int main()
{
    int bilangan, jumlah = 0, banyak = 0;
    cout << "Masukkan bilangan (0 untuk berhenti)" << endl;
    cout << "Bilangan: ";
    cin >> bilangan;

    while(bilangan != 0)
    {
        jumlah += bilangan;
        banyak++;
        cout << "Bilangan: ";
        cin >> bilangan;
    }
    if (banyak > 0)
    {
        cout << "Banyak data: " << banyak << endl;
        cout << "Jumlah: " << jumlah << endl;
        cout << "Rata-rata: " << static_cast<double>(jumlah)/banyak << endl;
    }else {
        cout << "Belum ada data yang dimasukkan" << endl;
    }

    return 0;

}