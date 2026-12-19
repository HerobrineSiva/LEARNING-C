#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int a,b;
    scanf("%d",&a);
    scanf("%d",&b);
    a = (float)a;
    b = (float)b;
    printf("%.0f",(3.14*a)*a*b); 
    return 0;
}
