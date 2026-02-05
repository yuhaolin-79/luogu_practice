#include<stdio.h>
#include<stdlib.h>

int main(void){
    int n;
    scanf("%d",&n);
    int nums[n];
    for(int i = 0;i<n;i++){
        scanf("%d",&nums[i]);
    }
    int sub[1000] = {0};
    for(int i = 0;i<n-1;i++){
        int sub_1 = abs(nums[i] - nums[i+1]);
        if(sub_1 < n){
            sub[sub_1] ++;
        }
    }
    for(int i = 1;i<=n-1;i++){
        if(sub[i] == 0){
            printf("Not jolly\n");
            return 0;
        }
    }
    printf("Jolly\n");
    return 0;
}