#include <stdio.h>
#include <math.h>
int main() {
    int a = 3;
    int b = 4;
    int c = 5;
    float constant1 = (pow(a,2)+sqrt(pow(b,2)+(4 * a * c)))/(2*a);
    float constant2 = pow(b,3)/pow(c,2);
    float constant3 = sqrt(abs(a-b));
    float s = constant1 - constant2 + constant3;
    printf("s = %.5f\n", s);
    return 0;
}