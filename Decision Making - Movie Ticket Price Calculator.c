#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int a;
    float b,c=13.30;
    scanf("%d %f",&a,&b);
    if (b==c)
        printf("$2.00");
    else{
        if (a<13)
            printf("$2.00");
        else{
            printf("$5.00");
        }
    }   
    return 0;
}
