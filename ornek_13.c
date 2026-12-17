#include <stdio.h>

int asal_mi(int sayi) {
    if (sayi <2) {
        return 0; // 2'den küçük sayılar asal değildir
    }

    for (int i = 2; i * i <= sayi; i++) {
        if (sayi % i == 0) {
            return 0; // Asal değil
        }
    }
    return 1; // Asal
}

int main(void) {
    int sayi;

    printf("Bir sayi girin: ");
    if (scanf("%d", &sayi) != 1) {
        printf("Gecersiz giris.\n");
        return 1;
    }

    if (asal_mi(sayi)) {
        printf("%d asaldir.\n", sayi);
    } else {
        printf("%d asal degildir.\n", sayi);
    }

    return 0;
}
