#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int a;
    char name[20];
    scanf("%d",&a);
    scanf("%s",&name);
    printf("User Details:\nName: %s\nAge: %d",name,a);    
    return 0;
}
