#include <stdio.h>

int sayi;

int main(void){
    printf("sayi degerini girin: ");
    scanf("%d", &sayi);

for(int i = 1; i <=10; i++){
    printf("%d x %d = %d\n", sayi, i, sayi * i);
}
}