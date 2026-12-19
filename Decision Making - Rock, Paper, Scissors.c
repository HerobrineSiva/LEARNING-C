#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    char a[20];
    int b;
    scanf("%s",a);
    b = strlen(a);
    if (b == 4) 
    printf("Paper") ;
    else if (b == 8)
    printf("Rock");
    else 
    printf("Scissors");
    return 0;
}
