#include<stdio.h>

void check_digit(int a,int *mark){
    while(a > 0){
        int digit = a%10;
        mark[digit]++;
        a /= 10;
    }
}

int main(void){
    int a,b,c;
    for(a = 123;a<=333;a++){
        b = 2*a;
        c = 3*a;
        int mark[10] ={0};
        check_digit(a,mark);
        check_digit(b,mark);
        check_digit(c,mark);
        int right = 1;
        for(int i = 1;i<=9;i++){
            if(mark[i] != 1){
                right = 0;
                break;
            }
        }
        if(right){
            printf("%d %d %d\n",a,b,c);
        }
    }
    return 0;
}