#include<stdio.h>
#include<stdlib.h>

#define MAX_CNT 10000

int ans[MAX_CNT][10];
int cnt = 0;
int path[10];

void dfs(int idx,int sum, int n){
    if(idx == 10){
        if(sum == n){
            for(int i = 0;i<10;i++){
                ans[cnt][i] = path[i];
            }
            cnt++;
        }
        return;
    }
    for(int i = 1;i <= 3;i++){
        int remain = 10 - idx - 1;
        if(sum + i + remain*1 > n){
            continue;
        }
        if(sum + i + remain*3 <n){
            continue;
        }
        path[idx] = i;
        dfs(idx + 1,sum + i,n);
    }
}
int main(void){
    int n;
    //美味程度
    scanf("%d",&n);
    if(n < 10 || n > 30){
        printf("0\n");
        return 0;
    }

    cnt = 0;
    dfs(0,0,n);
    printf("%d\n",cnt);
    for(int i = 0;i<cnt;i++){
        for(int j = 0;j < 10;j++){
            printf("%d ",ans[i][j]);
        }
        printf("\n");
    }

    return 0;
}