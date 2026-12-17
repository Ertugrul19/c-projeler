#include <stdio.h>

int main(void)
{
    char cevap;
    printf("Devam etmek istiyor musunuz? (E/H): ");
    scanf("%c", &cevap);

    switch(cevap){
        case 'E':
        case 'e':
            printf("Devam ediliyor...\n");
            break;
        case 'H':
        case 'h':
            printf("Program sonlandiriliyor...\n");
            break;
        default:
            printf("Gecersiz cevap!\n");
    }
}