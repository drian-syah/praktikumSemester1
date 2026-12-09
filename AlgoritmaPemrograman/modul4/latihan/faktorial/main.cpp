#include <iostream>
using namespace std;

int main() {
    int n;

    do {
        cout << "Masukkan n (1-20): ";
        cin >> n;

        if (n < 1 || n > 20) {
            cout << "Input tidak valid!\n";
        }

    } while (n < 1 || n > 20);

    // Faktorial
    long long faktorial = 1;

    for (int i = 1; i <= n; i++) {
        faktorial *= i;
    }

    cout << "Faktorial: " << faktorial << endl;

    // Fibonacci
    long long a = 1, b = 1, c;

    cout << "Fibonacci: ";

    for (int i = 1; i <= n; i++) {
        cout << a << " ";

        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}