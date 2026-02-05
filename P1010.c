#include<stdio.h>

void power_format(int x){
    if(x == 0){
        return;//递归终止条件
    }
    int k = 0;
    //找到最大的k 2^k<=x
    while((1 << (k+1)) <= x){
        k++;
    }
    if(k == 0){
        printf("2(0)");
    }else if(k == 1){
        printf("2");
    }else{
        printf("2(");
        power_format(k);
        printf(")");
    }

    int rest = x - (1 << k);
    if(rest > 0){
        printf("+");
        power_format(rest);
    }
}

int main(void){
    int n;
    scanf("%d",&n);
    power_format(n);
    printf("\n");
    return 0;
}