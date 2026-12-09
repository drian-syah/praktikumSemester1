#include <iostream>
using namespace std;

int main()
{
    const int N = 5;
    int nilai[N] = {70, 85, 60, 90, 75};

    nilai[2] = 65;

    for(int i = 0; i < N; i++)
    {
        cout << "Nilai[" << i << "] = " << nilai[i] << endl;
    }
    return 0;
}