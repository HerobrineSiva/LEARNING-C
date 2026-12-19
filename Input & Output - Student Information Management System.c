#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    char name[20],gr[5];
    int age;
    double cg;
    scanf("%s", &name);
    scanf("%d",&age);
    scanf("%lf",&cg);
    scanf("%s",&gr);
    cg = floor(cg*100)/100;
    printf("Name: %s\nAge: %d\nCGPA: %.2f\nGrade: %s",name,age,cg,gr);
    return 0;
}
