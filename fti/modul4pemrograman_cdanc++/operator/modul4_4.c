#include <stdio.h>

int main()
{
    float panjang, lebar, Luas;
    printf("Masukkan Panjang: ");
    scanf("%f", &panjang);
    printf("Masukkan Lebar: ");
    scanf("%f", &lebar);
    
    Luas = panjang * lebar;
    printf("Luas rumah adalah = %.2f\n", Luas);
}