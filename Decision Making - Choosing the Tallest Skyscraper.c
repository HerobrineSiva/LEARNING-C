#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int a,b,c,d,e;
    scanf("%d %d %d",&a,&b,&c);
    d = a;
    if (d<b)
    d = b;
    if (d<c)
    d= c;
    printf("%d",d);
    return 0;
}
