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

int reverse(int x){
    int res = 0;
    while(x>0){
        int digit = x % 10;
        res = res*10 + digit;
        x /= 10;
    }
    return res;
}

int main(void){
    int a,b;
    scanf("%d %d",&a,&b);
    int found = 0;
    for(int i = a;i<=b;i++){
        if(is_prime(i) && is_prime(reverse(i))){
            if(found){
                printf(",%d",i);
            }else{
                printf("%d",i);
                found = 1;            
            }
        }
    }
    if(!found){
        printf("No\n");
    }
    return 0;
}