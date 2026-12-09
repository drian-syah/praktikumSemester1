#include <iostream>
using namespace std;

int main()
{
    int data[100];
    int n;

    cout << "Banyak data (Maks 100)";
    cin >> n;
    for(int i = 0; i < n; i++)
    {
        cout << "Data ke-" << i + 1 << ": ";
        cin >> data[i];
    }
}