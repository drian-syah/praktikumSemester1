#include <iostream>
#include <string>
using namespace std;

void tampilkanJudul ()
{
    cout << "==== PRAKTIKUM ALGORITMA ====" << endl;
}

void sapa (string nama)
{
    cout << "Selamat datang " << nama << "!" << endl;
}

int main ()
{
    string nama;

    tampilkanJudul();
    cout << "Masukkan nama Anda: ";
    getline(cin, nama);
    sapa(nama);
    return 0;
}
