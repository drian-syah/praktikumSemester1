#include <iostream>
using namespace std;

void tukarNilai(int a, int b)
{
    int sementara = a;
    a = b;
    b = sementara;
}

void tukarReferensi(int &a, int &b)
{
    int sementara = a;
    a = b;
    b = sementara;
}

int main()
{
    int x = 5, y = 9;

    cout << "Awal       : x = " << x << ", y = " << y << endl;

    tukarNilai(x, y);
    cout << "Tukar nilai: x = " << x << "y = "  << y << endl;

    tukarReferensi(x, y);
    cout << "Tukar referensi: x = " << x << "y = "  << y << endl;

    return 0;
}