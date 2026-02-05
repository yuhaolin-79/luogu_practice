#include<stdio.h>
#include<stdlib.h>

int main(void){
    long long a,b;
    scanf("%lld %lld",&a,&b);

    long long cnt = 0;
    for(long long i = a;i<=b;i++){
        if(i % 2 != 0 || i % 4 == 0){
            cnt++;
        }
    }
    printf("%lld\n",cnt);

    return 0;
}