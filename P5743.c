#include<stdio.h>

int main(void){
    //n表示天数
    int n;
    scanf("%d",&n);

    int total = 1;
    for(int i = n;i>0;i--){
        total = (total + 1)*2;
    }
    printf("%d\n",total);
    return 0;
}