#include <iostream>
#include <iomanip>
using namespace std;

int main() 
{
    const double diskon = 0.50;
    const double pajak = 0.11;

    double hargaSatuan, subTotal;
    double nilaiDiskon, nilaiSetelahDiskon;
    double nilaiPajak, totalBayar;

    int jumlah;

    cout << "Harga satuan barang: Rp ";
    cin >> hargaSatuan;

    cout << "Jumlah barang: ";
    cin >> jumlah;

    subTotal = hargaSatuan * jumlah;
    nilaiDiskon = subTotal * diskon;
    nilaiSetelahDiskon = subTotal - nilaiDiskon;
    nilaiPajak = nilaiSetelahDiskon * pajak;
    totalBayar = nilaiSetelahDiskon + nilaiPajak;

    cout << fixed << setprecision(2);

    cout << "\n=== RINCIAN PEMBAYARAN ===" << endl;
    cout << "Subtotal            : Rp " << subTotal << endl;
    cout << "Diskon              : Rp " << nilaiDiskon << endl;
    cout << "Harga setelah diskon: Rp " << nilaiSetelahDiskon << endl;
    cout << "Pajak               : Rp " << nilaiPajak << endl;
    cout << "Total pembayaran    : Rp " << totalBayar << endl;

    return 0;
}