#include <stdio.h>
int main() {
    int a,b,c,f;
    float d;
    scanf("%d %d %d %f",&a,&b,&c,&d);
    printf("%d",(a*b)+(c*(floor((ceil(d/60))-b))));            
    return 0;
}
