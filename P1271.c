#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#define MAX_LEN 2000000

int cmp(const void *a,const void *b){
    return *(int*)a - *(int*)b;
}
int main(void){
    int n;
    long long m;
    scanf("%d %lld",&n,&m);

    static int votes[MAX_LEN];

    for(long long i = 0;i<m;i++){
        scanf("%d",&votes[i]);
    }
    qsort(votes,m,sizeof(int),cmp);

    for(long long i = 0;i<m;i++){
        printf("%d ",votes[i]);
    }
    printf("\n");
    return 0;
}