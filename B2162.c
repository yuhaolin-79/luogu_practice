#include<stdio.h>
#include<math.h>
#include<string.h>

int main(void){
    char num[32];
    scanf("%s",num);
    int res = 0;
    int base = 1;
    int len = strlen(num);
    for(int i = len-1;i>=0;i--){
        res += (num[i] - '0')*base;
        base *= 2;
    }
    printf("%d\n",res);
}