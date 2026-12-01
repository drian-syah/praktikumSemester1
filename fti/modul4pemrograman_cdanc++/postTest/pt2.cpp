#include <iostream>
using namespace std;

int main()
{
    float jumlah, rata_rata, kuadrat_pertama, kuadrat_kedua, bilangan_1, bilangan_2;

    cout << "Masukkan bilangan kesatu: ";
    cin >> bilangan_1;
    cout << "Masukkan bilangan kedua: ";
    cin >> bilangan_2;

    jumlah = bilangan_1 + bilangan_2;
    rata_rata = jumlah / 2.0;
    kuadrat_pertama = bilangan_1 * bilangan_1;
    kuadrat_kedua = bilangan_2 * bilangan_2;

    cout << "Jumlah kedua bilangan adalah: " << jumlah << endl;
    cout << "Rata-rata kedua bilangan adalah: " << rata_rata << endl;
    cout << "Kuadrat bilangan pertama adalah: " << kuadrat_pertama << endl;
    cout << "Kuadrat bilangan kedua adalah: " << kuadrat_kedua;;
}