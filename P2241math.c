#include<stdio.h>

int main(void){
    long long n,m;
    scanf("%lld %lld",&n,&m);
    long long min = (n < m) ? n : m;

    long long square = 0;
    for(long long i = 1;i<=min;i++){
        square += (n - i + 1) * (m - i + 1);
    }

    long long total = (n*(n + 1)/2) * (m*(m + 1)/2);
    long long rect = total - square;
    printf("%lld %lld\n",square,rect);

    return 0;
}