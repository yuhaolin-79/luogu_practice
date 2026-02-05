#include<stdio.h>
#include<stdlib.h>

int cmp(const void *a,const void *b){
    return *(int*)a - *(int*)b;
}

int main(void){
    int n;
    scanf("%d",&n);
    int nums[n];
    for(int i = 0;i<n;i++){
        scanf("%d",&nums[i]);
    }

    qsort(nums,n,sizeof(int),cmp);

    for(int i = 0;i<n;i++){
        printf("%d ",nums[i]);
    }
    printf("\n");
    return 0;
}