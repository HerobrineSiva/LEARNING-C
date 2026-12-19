#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    long a,b,c,d;
     scanf("%ld %ld %ld",&a,&b,&c);
     d = a - b;
     d = labs(d);
     if (c == 0)
        c = 1;
     printf("%ld",lround((double)d/c)); 
    return 0;
}
