#include <iostream>
using namespace std;

int main()
{
    string nama, nama_kampus, nama_prodi, alamat_rumah;
    int umur;

    cout << "Halo siapa namamu? ";
    getline(cin, nama);

    cout << "Berapa umurmu? ";
    cin >> umur;
    cin.ignore();

    cout << "Di manakah tempat kuliahmu? ";
    getline(cin, nama_kampus);

    cout << "Program studi apa? ";
    getline(cin, nama_prodi);

    cout << "Di manakan tempat tinggalmu?  ";
    getline(cin, alamat_rumah);

    cout << "Hallo " << nama << ", senang bertemu denganmu.
        Usia kamu sekarang sudah " << umur << " yaa
        ? Makin keren aja kamu,
        apalagi sekarang kamu kuliah di kampus " 
            << nama_kampus << " program studi " << nama_prodi << ". Rumah kamu di " << alamat_rumah << "kan? 
            Kapan kapan kita pergi sama sama yaa ke kampus !Aku juga mahasiswa " << nama_kampus;

            return 0;
}