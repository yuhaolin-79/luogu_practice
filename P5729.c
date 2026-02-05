#include<stdio.h>
int main(void){
    int w,x,h;
    scanf("%d %d %d",&w,&x,&h);
    int fan[21][21][21] = {0};
    int q;
    scanf("%d",&q);

    for(int i = 0;i<q;i++){
        int a,b,c,d,e,f;
        scanf("%d %d %d %d %d %d",&a,&b,&c,&d,&e,&f);
        fan[a][b][c] = 1;
        fan[d][e][f] = 1;
        for(int j = a;j<=d;j++){
            for(int k = b;k<=e;k++){
                for(int m = c;m<=f;m++){
                    fan[j][k][m] = 1;
                }
            }
        }
    }
    int cnt = 0;
    for(int i = 1;i<=w;i++){
        for(int j = 1;j<=x;j++){
            for(int k = 1;k<=h;k++){
                if(fan[i][j][k] == 0){
                    cnt++;
                }
            }
        }
    }
    printf("%d\n",cnt);
    return 0;
}