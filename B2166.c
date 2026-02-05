#include<stdio.h>
#include<stdlib.h>

#define MAX_SIZE 1000001

int num[MAX_SIZE];

//升序比较函数
int cmp(const void *a,const void *b){
    return *(const int*)a - *(const int*)b;
}

int main(void){
    int n,m;
    scanf("%d %d",&n,&m);
    for(int i = 0;i<n;i++){
        scanf("%d",&num[i]);
    }
    for(int i = 0;i<m;i++){
        int target;
        scanf("%d",&target);
        int *result = (int*)bsearch(
            &target,
            num,
            n,
            sizeof(int),
            cmp
        );
        if(result != NULL){
            int idx = result - num + 1;
            printf("%d\n",idx); 
        }else{
            printf("-1\n");
        }
    }

    return 0;
}