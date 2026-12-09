#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    string nama;
    int umur;
    double ipk;

    cout << "Masukkan nama lengkap: ";
    getline(cin, nama);

    cout << "Masukkan umur: ";
    cin >> umur;

    cout << "Masukkan IPK: ";
    cin >> ipk;

    cout << "\n=== BIODATA ===\n";
    cout << "Nama : " << nama << endl;
    cout << "Umur : " << umur << endl;
    cout << "IPK  : " << fixed << setprecision(2) << ipk << endl;

    return 0;
}