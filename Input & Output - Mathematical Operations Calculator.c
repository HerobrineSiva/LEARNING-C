#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    float a,b;
    scanf("%f",&a);
    scanf("%f",&b);
    printf("Square Root of first number: %.1f",sqrtf(a));
    printf("\nFirst number raised to the power of second number: %.1f",pow(a,b));
    printf("\nAbsolute value of first number: %.1f",a);
    printf("\nAbsolute value of second number: %.1f",b);
    return 0;
}
