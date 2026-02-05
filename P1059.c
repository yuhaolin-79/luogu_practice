#include<stdio.h>

int main(void){
    int n;
    int nums[100] = {0};
    int read[1000] = {0};
    int cnt = 0;

    scanf("%d",&n);
    for(int i = 0;i<n;i++){
        int num;
        scanf("%d",&num);
        if(read[num] == 0){
            read[num] = 1;
            nums[cnt++] = num;
        }
    }
    for(int i = 0;i<n;i++){
        for(int j = 0;j<cnt-i-1;j++){
            if(nums[j] > nums[j+1]){
                int temp = nums[j+1];
                nums[j+1] = nums[j];
                nums[j] = temp;
            }
        }
    }
    printf("%d\n",cnt);
    for(int i = 0;i<cnt;i++){
        printf("%d ",nums[i]);
    }
    printf("\n");
    return 0;
}