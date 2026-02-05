#include<stdio.h>
#include<stdbool.h>
#define MAX_SIZE 21
//马的跳跃方向
int dirs[8][2] = {{-2, -1}, {-2, 1}, {-1, -2}, {-1, 2},
                  {1, -2},  {1, 2},  {2, -1},  {2, 1}};

int main(void){
    //初始时 A在0，0 B在n,m 马在c,d
    int n,m,c,d;
    scanf("%d %d %d %d",&n,&m,&c,&d);
    bool forbidden[MAX_SIZE][MAX_SIZE] = {false};
    forbidden[c][d] = true;
    for(int i = 0;i<8;i++){
        int nx = c + dirs[i][0];
        int ny = d + dirs[i][1];
        if(nx>=0 && nx <= n && ny >= 0 && ny <= m){
            forbidden[nx][ny] = true;
        }
    }
    // dp[i][j] 表示从 (0,0) 到 (i,j) 的路径数
    long long dp[MAX_SIZE][MAX_SIZE] = {0};
    dp[0][0] = 1;

    for(int j = 1;j<=m;j++){
        if(!forbidden[0][j]){
            dp[0][j] = dp[0][j - 1];
        }
    }

    for(int i = 1;i<=n;i++){
        if(!forbidden[i][0]){
            dp[i][0] = dp[i - 1][0];
        }
    }

    for(int i = 1;i<=n;i++){
        for(int j = 1;j<=m;j++){
            if(forbidden[i][j]){
                dp[i][j] = 0;
            }else{
                dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
            }
        }
    }

    printf("%lld",dp[n][m]);
    return 0;
}