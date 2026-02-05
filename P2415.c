#include<stdio.h>

int main(void){
    int nums[30];
    int n = 0;
    long long sum_total = 0;

    while(scanf("%d",&nums[n]) != EOF){
        sum_total += nums[n];
        n++;
    }

    long long cnt = 1LL << (n -1);

    long long result = sum_total * cnt;
    printf("%lld\n",result);

    return 0;
}