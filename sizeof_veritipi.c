#include <stdio.h>
#include <stdint.h>

int main(void)
{
    int yas = 21;        // tam sayı
    float boy = 1.78;
    double pi = 3.14159265358979;
    int a =34;

    printf("Yas %zu byte'dir\n",sizeof(int));
    printf("Boy %zu byte'dir\n",sizeof(float));
    printf("pi %zu byte'dir\n",sizeof(double));
    printf("a %zu byte'dir\n",sizeof(a));

    return 0;
}