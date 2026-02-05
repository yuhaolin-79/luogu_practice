#include<stdio.h>
#include<stdlib.h>

int max(int a,int b){
    return a>b ? a : b;
}

int main(void){
    int n;
    scanf("%d",&n);
    int *stus = (int*)malloc(sizeof(int)*n);
    long long sum = 0;
    for(int i = 0;i<n;i++){
        scanf("%d",&stus[i]);
        sum += stus[i];
    }
    int L,R;
    scanf("%d %d",&L,&R);
    if(sum < (long long)n*L || sum > (long long)n*R){
        printf("-1\n");
        return 0;
    }
    int need = 0;
    int extra = 0;
    for(int i = 0;i<n;i++){
        if(stus[i] < L){
            need += (L - stus[i]);
        }else if(stus[i] > R){
            extra += (stus[i] - R);
        }
    }
    printf("%d\n",max(need,extra));

    return 0;
}