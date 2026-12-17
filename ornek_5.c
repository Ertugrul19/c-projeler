#include <stdio.h>

int main()
{
    int sayi;
    printf("Bir sayi giriniz: ");
    scanf("%d", &sayi);

    int yuzler = sayi / 100;
    int onlar = (sayi / 10) % 10;
    int birler = sayi % 10;

    printf("Yuzler basamagi: %d\n", yuzler);
    printf("Onlar basamagi: %d\n", onlar);
    printf("Birler basamagi: %d\n", birler);

    return 0;
}