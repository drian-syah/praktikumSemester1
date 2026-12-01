#include<iostream>
using namespace std;

int main()
{
    int a, b;

    cout << "Masukan bilangan a:" << endl;
    cin >> a;
    cout << "Masukan bilangan b:" << endl;
    cin >> b;
    cout << "==== Hasil Perhitungan ====" << endl;
    cout << "a + b = " << a+b << endl;
    cout << "a x B = " << a*b << endl;
    cout << "a / b = " << a/b << endl;
    cout << "a - b = " << a-b << endl;
    cout << "a % b = " << a%b << endl;
    cout << "a / b (Pecahan)" << static_cast<double>(a)/b << endl;
    return 0;
}