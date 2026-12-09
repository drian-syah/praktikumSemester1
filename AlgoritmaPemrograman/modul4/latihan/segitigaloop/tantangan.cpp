#include <iostream>
using namespace std;

int main()
{
    int tinggi = 5;
    for(int i = 1; i <= tinggi; i++)
    {
        for(int j = 1; j <= i; j++ )
        {
            cout << j;
        }

        // for(int k = 1; k <= (2 * i - 1); k++)
        // {
        //     cout << k;
        // }
        cout << endl;
    }
    return 0;
}