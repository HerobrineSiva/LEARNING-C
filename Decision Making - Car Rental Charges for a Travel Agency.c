#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int a,b,c,f;
    float e,d;
    scanf("%d %d %d %f",&a,&b,&c,&d);
    e = ceil(d/60);
    f = floor(e-b);
    printf("%d",(a*b)+(c*f));            
    return 0;
}
