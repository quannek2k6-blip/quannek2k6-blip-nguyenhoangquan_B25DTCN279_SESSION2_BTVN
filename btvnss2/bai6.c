#include <stdio.h>
int main()
{
    int a = 1;
    int b = 2;
    int c = 3;
    int d = 4;

    float A = a * b - 2*c + 3*(a - d);

    printf("%.2f", A);

    return 0;
}