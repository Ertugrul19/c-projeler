#include <stdio.h>

int main(void){
    int komut;
    printf("Komut (0=bekle, 1=calis, 2=hata): ");
    scanf("%d", &komut);

    switch(komut){
        case 0:
            printf("Bekleme modunda...\n");
            break;
        case 1:
            printf("Calisiyor...\n");
            break;
        case 2: 
            printf("Hata olustu!\n");
            break;
        default:
            printf("Gecersiz komut!\n");
    }
}