#include <stdio.h>

int main(void)
{
    int sicaklik;
    printf("Sicaklik degerini giriniz: ");
    scanf("%d", &sicaklik);

    switch(sicaklik){
        case -40 ... 18:
            printf("İsitici Acik, Fan Kapali\n");
            break;
        case 19 ... 26:
            printf("İsitici Kapali, Fan Kapali\n");
            break;
        case 27 ... 85:
            printf("İsitici Kapali, Fan Acik\n");
            break;
        default:
            printf("Gecersiz sicaklik degeri!\n");
    }

}