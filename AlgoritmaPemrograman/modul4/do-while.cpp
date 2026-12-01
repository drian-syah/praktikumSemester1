#include <iostream>
using namespace std;

int main()
{
    int angka;
    do
    {
        cout << "Masukkan angka (1-10): ";
        cin >> angka;

        if (angka < 1 || angka > 10)
        {
            cout << "Angka yang dimasukkan tidak valid. Harus 1-10" << endl;
        } 
    }while (angka < 1 || angka > 10);

        cout << "Angka yang diterima: " << angka << endl;

        return 0;
}