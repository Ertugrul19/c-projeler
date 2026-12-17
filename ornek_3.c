#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint8_t sayac = 250;
    sayac = sayac + 10;
    printf("%d\n", sayac);

    int8_t sicaklik = 100;
    sicaklik = sicaklik + 50;
    printf("%d\n", sicaklik);

    return 0;
}