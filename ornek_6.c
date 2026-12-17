#include <stdio.h>

int main(void)
{
    int adc_degeri;
    printf("ADC degerini giriniz: ");
    scanf("%d", &adc_degeri);

    float Vref = 3.3; // blue pill reference voltage
    int max_cozunurluk = 4095; // 12-bit ADC max value

    float voltaj = (adc_degeri * Vref) / max_cozunurluk;
    printf("Voltaj: %.2f\n", voltaj);
    return 0;
}