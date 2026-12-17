#include <stdio.h>

int topla(int a, int b) {
    return a + b;
}

int main(void) {
    int sonuc = topla(5, 10);
    printf("Toplam: %d\n", sonuc);

}