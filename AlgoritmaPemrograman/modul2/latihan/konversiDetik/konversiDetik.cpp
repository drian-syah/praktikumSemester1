#include <iostream>
using namespace std;

int main()
{
    int totalDetik;
    int jam, menit, detik;

    cout << "Masukkan total detik: ";
    cin >> totalDetik;

    jam = totalDetik / 3600;
    menit = (totalDetik % 3600) / 60;
    detik = totalDetik % 60;

    cout << "Jam: " << jam << endl;
    cout << "Menit: " << menit << endl;
    cout << "Detik: " << detik << endl;

    return 0;
}
