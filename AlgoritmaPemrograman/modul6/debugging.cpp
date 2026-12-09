#include <iostream>
using namespace std;

int kuadrat(int x)
{
    int hasil = x*x;
    return hasil;
}

double rataRata(int a, int b)
{
    double rataRata = (a + b) / 2.0;
    return rataRata;
}

void tukar(int a, int b)
{
    int sementara = a;
    a = b;
    b = sementara;
}

int main()
{
    int p = 3, q = 4;
    tukar(p, q);
    cout << "p = " << p <<", q = " << q << endl;
    cout << "Kuadrat p: " << kuadrat(p) << endl;
    cout << "Kuadrat q: " << kuadrat(q) << endl;
    cout << "Rata-rata: " << rataRata(p, q) << endl; 
}