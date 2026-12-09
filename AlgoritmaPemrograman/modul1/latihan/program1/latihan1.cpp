#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const double PI = 3.14159;

    double r, luas, keliling;

    cout << "Masukkan jari-jari: ";
    cin >> r;

    luas = PI * r * r;
    keliling = 2 * PI * r;

    cout << fixed << setprecision(2);

    cout << "Luas lingkaran: " << luas << endl;
    cout << "Keliling lingkaran: " << keliling << endl;

    return 0;
}