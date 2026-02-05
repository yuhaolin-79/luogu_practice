#include<stdio.h>
#define MOD 1000000007
#define MAX_N 5000

long long c[MAX_N+1][MAX_N+1];

void init(){
    for(int n = 0;n<=MAX_N;n++){
        // c[n][0] = 1
        c[n][0] = 1;
        // c[n][n] = 1
        c[n][n] = 1;
    }
    for(int n = 2;n<=MAX_N;n++){
        for(int m = 1;m<n;m++){
            c[n][m] = (c[n-1][m-1] + c[n-1][m]) % MOD;
        }
    }
}

int main(void){
    init();

    int n,m;
    scanf("%d %d",&n,&m);

    printf("%lld\n",c[n][m]);
    return 0;
}