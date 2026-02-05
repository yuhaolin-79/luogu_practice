#include<stdio.h>
#include<stdlib.h>

int main(void){
    int L,N;
    scanf("%d %d",&L,&N);

    int min_time = 0,max_time = 0;
    for(int i = 0;i<N;i++){
        int x;
        scanf("%d",&x);

        int t_short = x < (L+1-x) ? x : (L+1-x);
        int t_long = x > (L+1-x) ? x : (L+1-x);

        if(t_short > min_time) min_time = t_short;
        if(t_long > max_time) max_time = t_long;
    }

    printf("%d %d\n",min_time,max_time);
    return 0;
}