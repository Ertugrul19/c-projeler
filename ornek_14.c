#include <stdio.h>

int cift_mi(int sayi) {
    return sayi % 2 == 0;
}

int main(void) {
    int sayi;

    printf("Bir sayi girin: ");
    if (scanf("%d", &sayi) != 1) {
        printf("Gecersiz giris.\n");
        return 1;
    }

    if (cift_mi(sayi)) {
        printf("%d cifttir.\n", sayi);
    } else {
        printf("%d tektir.\n", sayi);
    }

    return 0;
}