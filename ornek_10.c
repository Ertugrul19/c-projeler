#include <stdio.h>

int main(void)
{
    int sayi = 4539;
    int basamak_sayisi = 0;
    int basamak_toplami = 0;

    while (sayi > 0) {
        basamak_toplami += sayi % 10; // Son basamağı toplama ekle
        sayi /= 10; // Son basamağı çıkar
        basamak_sayisi++;
    }
    printf("Basamak sayisi: %d\n", basamak_sayisi);
    printf("Basamak toplami: %d\n", basamak_toplami);
}