#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int num,a,b,i;
    scanf("%d",&num);
    a = num%10;
    b = num/1000;
    printf("%d",a+b);
    return 0;
}
