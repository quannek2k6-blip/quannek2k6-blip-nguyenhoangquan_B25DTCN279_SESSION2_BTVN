#include <stdio.h>
#include <math.h>
int main() {
    int a=3;
    int b=4;
    int c=2;
    float constant1 = sqrt(pow(a,2) + pow(b,2)) / (c+1);
    float constant2 = (a*b) / (c);
    float constant3 = sqrt(abs(a-b)+pow(c,2));
    float s = constant1 + constant2 - constant3;
    printf("s = %.5f\n", s);
    return 0;
}