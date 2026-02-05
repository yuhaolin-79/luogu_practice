#include<stdio.h>
int main(void){
    int n;
    scanf("%d",&n);
    int prize[7] = {0};
    for(int i = 0;i<7;i++){
        scanf("%d",&prize[i]);
    }
    int min_p[1000][7] = {0};
    for (int i = 0; i < n; i++){
        for(int j = 0;j<7;j++){
            scanf("%d",&min_p[i][j]);
        }
    }
    int final[7] = {0};
    for(int i =0;i<n;i++){
        int cnt = 0;
        for(int j =0;j<7;j++){
            for(int k =0;k<7;k++){
                if(min_p[i][j] == prize[k]){
                    cnt++;
                }
            }
        }
        if(cnt == 7) final[0]++;
        if(cnt == 6) final[1]++;
        if(cnt == 5) final[2]++;
        if(cnt == 4) final[3]++;
        if(cnt == 3) final[4]++;
        if(cnt == 2) final[5]++;
        if(cnt == 1) final[6]++;
    }
    for(int i = 0;i<7;i++){
        printf("%d",final[i]);
        if(i<6)
        printf(" ");
    }
    return 0;
}
