#include <stdio.h>
#include <math.h>
int main() {
    int a=3;
    int b=6;
    int c=1;
    float A = pow(a,3) + pow(b,2) + (2*c) + sqrt(a+b-c);
    printf("A = %.5f\n", A);
    return 0;
}
