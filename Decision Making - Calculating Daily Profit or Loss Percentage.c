#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    float input1,input2,exe,pf;
    char h;
        h = '%';
        scanf("%f %f",&input1,&input2);
        exe = input1 - input2;
        pf = (exe/input1)*100;
        pf = (int)labs(pf);
        if (input1<0 ||input2<0)
            printf("Invalid Input");
        else{
            if (input1==input2)
                printf("No Profit, No Loss");
            else{
                if (input1 > input2){
                    exe = input1 - input2;
                    printf("Loss - %.0f%c",pf,h);
                }
                else{
                    printf("Profit - %.0f%c",pf,h);
            }
            }
            }
           return 0;
        } 
        

