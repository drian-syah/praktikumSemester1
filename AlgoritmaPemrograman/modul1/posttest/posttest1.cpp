#include <iostream>
#include <string>
using namespace std;

int main() {
    int umur = 17;
    float tinggi = 170.5f;
    double berat = 65.75;
    char kelas = 'A';
    bool aktif = true;
    string nama = "Teguh";

    cout << "=== DATA VARIABEL ===\n";

    cout << "Int    : " << umur
         << " | Ukuran: " << sizeof(umur) << " byte\n";

    cout << "Float  : " << tinggi
         << " | Ukuran: " << sizeof(tinggi) << " byte\n";

    cout << "Double : " << berat
         << " | Ukuran: " << sizeof(berat) << " byte\n";

    cout << "Char   : " << kelas
         << " | Ukuran: " << sizeof(kelas) << " byte\n";

    cout << "Bool   : " << boolalpha << aktif
         << " | Ukuran: " << sizeof(aktif) << " byte\n";

    cout << "String : " << nama
         << " | Ukuran objek: " << sizeof(nama) << " byte\n";

    return 0;
}