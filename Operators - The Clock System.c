#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int a,b,c,x;
    scanf("%d",&a);
    scanf("%d",&b);
    c = (a*b)%12;
    if (c == 0)
        x = 12;
    else 
        x = c;
    printf("%d",x);
    return 0;
}
