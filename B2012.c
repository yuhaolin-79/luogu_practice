#include<stdio.h>

int main(void){
    int a,b;
    scanf("%d %d",&a,&b);

    double c = ((1.0)*b/a)*100;
    printf("%.3lf%%",c);
    return 0;
}