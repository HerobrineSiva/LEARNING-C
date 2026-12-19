#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int a,b;
    scanf("%d",&a);
    scanf("%d",&b);
    printf("The required length is %d m\nThe required area of carpet is %d sqm",2*(a+b),a*b);
    return 0;
}
