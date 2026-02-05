#include<stdio.h>

int is_prime(int x){
    if(x < 2) return 0;
    if(x == 2) return 1;
    if(x % 2 == 0) return 0;
    if(x > 2){
        for(int i = 3;i*i <= x;i += 2){
            if(x % i == 0) return 0;
        }
    }
    return 1;
}

int main(void){
    int n;
    scanf("%d",&n);

    for(int even = 4;even <= n;even += 2){
        for(int p = 2;p <= even/2;p++){
            int q = even - p;
            if(is_prime(p) && is_prime(q)){
                printf("%d=%d+%d\n",even,p,q);
                break;
            }
        }
    }

    return 0;
}