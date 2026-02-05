#include<stdio.h>

int main(void){
    int n,m;
    scanf("%d %d",&n,&m);
    int score[n][m];
    for(int i = 0;i<n;i++){
        for(int j = 0;j<m;j++){
            scanf("%d",&score[i][j]);
        }
    }
    double aver_score[n];
    for(int i = 0;i<n;i++){
        int max = score[i][0];
        int min = score[i][0];
        double sum = 0.0;
        for(int j = 0;j<m;j++){
            if(score[i][j] > max){
                max = score[i][j];
            }
            if(score[i][j] < min){
                min = score[i][j];
            }
            sum += score[i][j];
        }
        sum = sum - max - min;
        aver_score[i] = sum/(m-2);
    }
    double max_stu = aver_score[0];
    for(int i = 0;i<n;i++){
        if(aver_score[i] > max_stu){
            max_stu = aver_score[i];
        }
    }
    printf("%.2f\n",max_stu);

    return 0;
}