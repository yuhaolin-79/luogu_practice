#include<stdio.h>

int dp[1001];

int main(void){
    int n;
    scanf("%d",&n);

    for(int x = 1;x <= n;x++){
        dp[x] = 1;
        for(int k = 1;k<= x/2;k++){
            dp[x] += dp[k];
        }
    }

    printf("%d\n",dp[n]);
    return 0;
}