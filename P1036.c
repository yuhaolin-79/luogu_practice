#include<stdio.h>

int nums[20];
int n,k;
int cnt = 0;

int is_prime(int x){
    if(x < 2) return 0;
    if(x == 2) return 1;
    if(x % 2 == 0) return 0;

    for(int i = 3;i*i < x;i+=2){
        if(x % i == 0){
            return 0;
        }
    }
    return 1;
}

//selected是已选数字个数
void dfs(int idx,int selected,int sum){
    if(selected == k){
        if(is_prime(sum)){
            cnt++;
        }
        return;
    }

    if(idx >= n){
        return;
    }
    //选择当前数字
    dfs(idx+1,selected+1,sum+nums[idx]);
    //不选当前数字
    dfs(idx+1,selected,sum);
}

int main(void){
    scanf("%d %d",&n,&k);

    for(int i = 0;i<n;i++){
        scanf("%d",&nums[i]);
    }

    dfs(0,0,0);
    printf("%d\n",cnt);

    return 0;
}