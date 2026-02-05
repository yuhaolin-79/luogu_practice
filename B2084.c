#include<stdio.h>

int is_prime(int x){
    if(x < 2) return 0;
    if(x == 2) return 1;
    if(x % 2 == 0) return 0;
    for(int i = 3;i*i <= x;i+=2){
        if(x % i == 0){
            return 0;
        }
    }
    return 1;
}

int main(void){
    int n;
    scanf("%d",&n);
    for(int i = 2;i*i<=n;i++){
        if(is_prime(i) && n%i == 0){
            int j = n/i;
            if(is_prime(j)){
                printf("%d\n",j);
                return 0;
            }
        }
    }
}