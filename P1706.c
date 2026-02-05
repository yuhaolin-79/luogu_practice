#include<stdio.h>

int n;
int path[9]; //存储当前排列
int used[10];

void backtrack(int depth){
    if(depth == n){
        for(int i = 0;i<n;i++){
            printf("%5d",path[i]);
        }
        printf("\n");
        return;
    }

    for(int i = 1;i<=n;i++){
        if(!used[i]){
            used[i] = 1;
            path[depth] = i;
            backtrack(depth + 1);
            used[i] = 0;
        }
    }
}

int main(void){
    scanf("%d",&n);
    backtrack(0);
    return 0;
}