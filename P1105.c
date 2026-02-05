#include<stdio.h>

typedef struct{
    int H;
    int L;
    int R;
    int order;
} Platform;

int main(void){
    int n;
    scanf("%d",&n);
    Platform platforms[n];
    for(int i = 0;i<n;i++){
        scanf("%d %d %d",&platforms[i].H,&platforms[i].L,&platforms[i].R);
        platforms[i].order = i + 1;
    }

    for(int i = 0;i<n;i++){
        int left_target = 0;
        int right_target = 0;
        int max_h_l = -1;//左边落点平台高度
        int max_h_r = -1;//右边落点平台的高度
        for(int j = 0;j<n;j++){
            if(i == j){
                continue;
            }

            if(platforms[j].H < platforms[i].H && platforms[j].L < platforms[i].L && platforms[i].L < platforms[j].R){
                if(platforms[j].H > max_h_l){
                    max_h_l = platforms[j].H;
                    left_target = j + 1;
                }else if(platforms[j].H == max_h_l){
                    if(left_target == 0 || j+1 < left_target){
                        left_target = j + 1;
                    }
                }
            }
            if(platforms[j].H < platforms[i].H && platforms[j].L < platforms[i].R && platforms[i].R < platforms[j].R){
                if(platforms[j].H > max_h_r){
                    max_h_r = platforms[j].H;
                    right_target = j + 1;
                }else if(platforms[j].H == max_h_r){
                    if(right_target == 0 || j+1 < right_target){
                        right_target = j+1;
                    }
                }
            }
        }
        printf("%d %d\n",left_target,right_target);
    }

    return 0;
}