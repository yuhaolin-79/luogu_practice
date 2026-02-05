#include<stdio.h>

long long n_to_dec(int x,int n){
    long long res = 0;
    long long multiplier = 1;
    while(x > 0){
        long long rem = x % 10;
        if(rem >= n){
            return -1;
        }
        res += rem*multiplier;
        multiplier *= n;
        x /= 10;
    }
    return res;
}

int main(void){
    int p,q,r;
    scanf("%d %d %d",&p,&q,&r);

    for(int i = 2;i<=16;i++){
        
        long long a = n_to_dec(p,i);
        long long b = n_to_dec(q,i);
        long long c = n_to_dec(r,i);
        if(a != -1 && b != -1 && c != -1 && (a*b == c)){
            printf("%d\n",i);
            return 0;
        }
    }
    printf("0");
    return 0;
}