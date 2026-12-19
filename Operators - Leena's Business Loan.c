#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int a,b,c;
    float inte,ta,d,fsa;
    scanf("%d",&a);
    scanf("%d",&b);
    scanf("%d",&c);
    inte = (a*b*c)/100;
    ta = a+inte;
    d = (2.0/100.0)*inte;
    fsa = ta - d;
    printf("Interest: %.2f\nTotal Amount: %.2f\nDiscount: %.2f\nFinal Settlement Amount: %.2f",inte,ta,d,fsa); 
    return 0;
}
