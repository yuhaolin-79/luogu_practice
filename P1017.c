#include<stdio.h>
#include<stdlib.h>
void x_to_base_num(int n,int base){
    if(n == 0){
        printf("0(base%d)",base);
        return;
    }
    int temp = n;
    char num[100];
    int cnt = 0;
    while(temp != 0){
        int rem = temp % base;
        temp /= base;
        if(rem < 0){
            rem += abs(base);
            temp += 1;//保证 n = quo*base + rem 成立
        }
        if(rem >= 10){
            num[cnt++] = rem - 10 + 'A';
        }else{
            num[cnt++] = rem + '0';
        }
        
    }
    printf("%d=",n);
    for(int i = cnt-1;i>=0;i--){
        printf("%c",num[i]);
    }
    printf("(base%d)",base);
    return;
}

int main(void){
    int n,base;
    scanf("%d %d",&n,&base);
    x_to_base_num(n,base);
    return 0;
}