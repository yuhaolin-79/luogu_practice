#include<stdio.h>

int main(void){
    double f;
    scanf("%lf",&f);
    double c = 5*(f-32)/9;
    printf("%.5lf\n",c);
    return 0;
}