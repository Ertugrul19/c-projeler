#include <stdio.h>

const int SENSOR_MIN = -40;
const int SENSOR_MAX = 85;
const int CIKIS_KODU = 999;

int sicaklik_oku(void)
{
    int sicaklik;

    while (1) {
        printf("Sicaklik (cikis icin %d): ", CIKIS_KODU);

        if (scanf("%d", &sicaklik) != 1) {      // harf girilirse
            int c;
            while ((c = getchar()) != '\n' && c != EOF) { }
            printf("Sayi giriniz!\n");
            continue;
        }

        if (sicaklik == CIKIS_KODU) {
            return sicaklik;
        }

        if (sicaklik < SENSOR_MIN || sicaklik > SENSOR_MAX) {
            printf("Sensor hatasi! (%d ile %d arasi olmali)\n", SENSOR_MIN, SENSOR_MAX);
            continue;                            // tekrar sor
        }

        return sicaklik;
    }
}

void isitici_ayarla(int acik)       // sadece ayarlar, karar vermez
{
    if (acik) {
        printf("Isitici ACIK\n");
    } else {
        printf("Isitici KAPALI\n");
    }
}

void fan_ayarla(int acik)
{
    if (acik) {
        printf("Fan ACIK\n");
    } else {
        printf("Fan KAPALI\n");
    }
}

void termostat_guncelle(int sicaklik)   // kararı tek bir yer veriyor
{
    if (sicaklik < 18) {
        isitici_ayarla(1);
        fan_ayarla(0);
    } else if (sicaklik <= 26) {
        isitici_ayarla(0);
        fan_ayarla(0);
    } else {
        isitici_ayarla(0);
        fan_ayarla(1);
    }
}

int main(void)
{
    while (1) {
        int sicaklik = sicaklik_oku();

        if (sicaklik == CIKIS_KODU) {
            break;
        }

        termostat_guncelle(sicaklik);
    }

    printf("Termostat kapatildi.\n");
    return 0;
}