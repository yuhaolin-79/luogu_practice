#include<stdio.h>

int nums[100001];
long long pre_sum[100001];

int main(void){
    int n;
    scanf("%d",&n);
    pre_sum[0] = 0;
    for(int i = 1;i<=n;i++){
        scanf("%d",&nums[i]);
        pre_sum[i] = pre_sum[i-1] + nums[i];
    }
    int m;
    scanf("%d",&m);
    for(int i = 0;i<m;i++){
        int left,right;
        scanf("%d %d",&left,&right);
        long long sum = pre_sum[right] - pre_sum[left-1];
        printf("%lld\n",sum);
    }

    return 0;
}