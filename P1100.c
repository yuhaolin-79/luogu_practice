#include<stdio.h>

int main(void){
    unsigned int n;
    scanf("%u",&n);

    unsigned int res = (n << 16) | (n >> 16);
    printf("%u\n",res);
    return 0;
}