#include <iostream>
using namespace std;

const double PI = 3.14159;
double luasLingkaran(double r);
double kelilingLingkaran(double r);

int main()
{
    double jari;
    cout << "Masukkan Jari-Jari: ";
    cin >> jari;
    cout << "Luas :" << luasLingkaran(jari) << endl;
    cout << "Keliling :" << kelilingLingkaran(jari) << endl;
    return 0;
}

double luasLingkaran(double r)
{
    return PI*r*r;
}

double kelilingLingkaran(double r)
{
    return 2*PI*r;
}