#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int d1,c1,d2,c2,d,c,di;
    scanf("%d%d%d%d",&d1,&c1,&d2,&c2);
     d = d1 + d2;
     c = c1 + c2;
     di = c/100;
     d = d + di;
     c = c%100;
     printf("%d\n%d",d,c);
    return 0;
}
