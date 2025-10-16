#include <stdio.h>
#include <math.h>

int reverseNumber(int number) {
    int unit = number % 10; 
    int dozen = (number / 10) % 10; 
    int hundred = (number / 100) % 10; 
    int thousand = (number / 1000) % 10; 
    int tenThousand = (number / 10000) % 10; 

    return unit * 10000 + dozen * 1000 + hundred * 100 + thousand * 10 + tenThousand;
}

int main() {
    int number = 12345;
    int result = reverseNumber(number);

    printf("Result: %d\n", result);
    return 0;
}