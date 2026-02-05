#include<stdio.h>

int main(void){
    int n;
    scanf("%d",&n);

    int train[n];
    for(int i = 0;i<n;i++){
        scanf("%d",&train[i]);
    }

    //从低到高排序，每次只能换两个的顺序
    int cnt = 0;
    for(int i = 0;i<n;i++){
        for(int j = 0;j<n-i-1;j++){
            if(train[j] > train[j+1]){
                int temp = train[j+1];
                train[j+1] = train[j];
                train[j] = temp;
                cnt++;
            }
        }
    }
    printf("%d\n",cnt);
    return 0;
}