#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */  
    char name[30],mem[20];
    fgets(name,sizeof(name),stdin);
    scanf("%s",mem);
    printf("Member Name: %sSelected Membership: %s",name,mem);  
    return 0;
}
