#include<stdio.h>

int main(void){
    int n;
    scanf("%d",&n);
    int nums[100];
    int sum = 0;
    for(int i = 0;i<n;i++){
        scanf("%d",&nums[i]);
        sum += nums[i];
    }
    int co_num = sum/n;
    int cnt = 0;
    for(int i = 0;i<n-1;i++){
        if(nums[i] != co_num){
            int diff = nums[i] - co_num;
            nums[i+1] += diff;
            nums[i] = co_num;
            cnt += 1; 
        }
    }
    printf("%d\n",cnt);
    return 0;
}