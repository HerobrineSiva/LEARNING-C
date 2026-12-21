#include <stdio.h>
#include<math.h>
int main() {
    int a,b,c,f;
    float d;
    scanf("%d %d %d %f",&a,&b,&c,&d);
    printf("%d",(a*b)+(c*(int)(ceil(d/60.0)-b)));            
    return 0;
}
