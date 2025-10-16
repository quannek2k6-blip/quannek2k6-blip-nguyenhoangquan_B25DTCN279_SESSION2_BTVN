#include <stdio.h>
int main()
{
    int a = 36;
    int b = 18;
    float c = 3.6;

    float fsum = a + b + c;
    int isum = a + b + (int)c;

    printf("%d + %d + %.1f = %.1f\n", a, b, c, fsum);
    printf("%d + %d + %.1f = %d", a, b, c, isum);
    return 0;
}
