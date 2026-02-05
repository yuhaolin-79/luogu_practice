#include<stdio.h>

int dec_to_n(int n,int num,char *res){
    int idx = 0;
    while(num > 0){
        int digit = num % n;
        if(digit < 10){
            res[idx++] = digit + '0';
        }else{
            res[idx++] = digit + 'A' - 10;
        }
        num /= n;
    }
    return idx;
}

int main(void){
    int num,n;
    scanf("%d %d",&num,&n);
    char res[100];
    int len = dec_to_n(n,num,res);
    for(int i = len-1;i>=0;i--){
        putchar(res[i]);
    }
    return 0;
}