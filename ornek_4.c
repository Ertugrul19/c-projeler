#include <stdio.h>

int main()
{
    int a = 7;

    printf("%d\n", a > 5 && a < 10);
    printf("%d\n", a < 5 || a == 7);
    printf("%d\n", !(a == 7));
    printf("%d\n", 2 + 3 * 4 - 6 / 2);
    printf("%d\n", a % 2 == 0);


    return 0;
}