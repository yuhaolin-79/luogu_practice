#include<stdio.h>

int is_valid(int k,int m){
    int n = 2*k;
    int last = 0;
    for(int t = 1;t <= k;t++){
        int pos = (last + m - 1) % (n - t + 1);
        if(pos < k){
            return 0;
        }
        last = pos;
    }
    return 1;
}

int main(void){
    int k;
    scanf("%d",&k);
    int m = 1;
    while(1){
        if(is_valid(k,m)){
            printf("%d\n",m);
            break;
        }
        m++;
    }

    return 0;
}