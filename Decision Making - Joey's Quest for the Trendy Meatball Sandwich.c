#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int a;
    scanf("%d",&a);
    if (a>=100 && a<=999){
        if (((a/10)%10)%3 == 0)
            printf("Trendy Number");
        else 
            printf("Not a Trendy Number");
    }
    else 
    printf("Invalid Number");   
     return 0;
}
