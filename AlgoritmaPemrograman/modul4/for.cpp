#include <iostream>
using namespace std;

int main()
{
    int angka, batas;
    cout << "Tabel perkalian angka: ";
    cin >> angka;

    cout << "Sampai dengan: ";
    cin >> batas;

    for (int i = 1; i <= batas; i++)
    {
        cout << angka << " x " << i << "=" << angka * i << endl;
    }

    return 0;
}