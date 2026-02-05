#include<stdio.h>
#include<math.h>

int main(void){
    double H,S1,V,L,K;
    int n;
    scanf("%lf %lf %lf %lf %lf %d",&H,&S1,&V,&L,&K,&n);
    //小球下落到小车高度
    double drop_dist1 = H - K;
    double t1 = sqrt(drop_dist1/5.0);
    //小球落至地面
    double drop_dist2 = H;
    double t2 = sqrt(drop_dist2/5.0);
    //小车的临界索引
    double i_max = S1 -V*t1 + L;
    double i_min = S1 - V*t2;

    int cnt = 0;
    for(int x = 0;x<n;x++){
        if((double)x >= i_min - 1e-4 && (double)x <= i_max + 1e-4){
            cnt++;
        }
    }

    printf("%d\n",cnt);
    return 0;
}