#include <iostream>
using namespace std;

int main()
{
    float alas, tinggi, luas_segitiga;

    cout << "Masukkan alas segitiga: ";
    cin >> alas;

    cout << "Masukkan tinggi segitiga: ";
    cin >> tinggi;

    luas_segitiga = 0.5 * alas * tinggi;
    cout << "Luas segitiga adalah: " << luas_segitiga;
}