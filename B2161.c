#include<stdio.h>

int main(void){
    int n;
    scanf("%d",&n);
    char num[200];
    int idx = 0;
    if(n == 0){
        printf("0\n");
        return 0;
    }
    while(n>0){
        num[idx++] = (n & 1) + '0';
        n = n >> 1;
    }
    for(int i = idx - 1;i>=0;i--){
        putchar(num[i]);
    }
    return 0;
}