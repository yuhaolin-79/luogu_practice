#include<stdio.h>

struct stu{
    int id;
    int ch;
    int math;
    int en;
    int sum;
}stu_score[300];

int main(void){
    int n;
    scanf("%d",&n);

    for(int i = 0;i<n;i++){
        scanf("%d %d %d",&stu_score[i].ch,&stu_score[i].math,&stu_score[i].en);
        stu_score[i].id = i+1;
    }
    //sum
    for(int i = 0;i<n;i++){
        stu_score[i].sum = stu_score[i].ch + stu_score[i].math + stu_score[i].en;
    }
    //sort
    for(int i = 0;i<n;i++){
        for(int j = 0;j<n - i - 1;j++){
            if(stu_score[j].sum < stu_score[j+1].sum){
                struct stu temp = stu_score[j+1];
                stu_score[j+1] = stu_score[j];
                stu_score[j] = temp;
            }
        }
    }
    for(int i = 0;i<n-1;i++){
        if(stu_score[i].sum == stu_score[i+1].sum){
            if(stu_score[i].ch < stu_score[i+1].ch){
                struct stu temp = stu_score[i+1];
                stu_score[i+1] = stu_score[i];
                stu_score[i] = temp;
            }else if(stu_score[i].ch == stu_score[i+1].ch){
                if(stu_score[i].id > stu_score[i+1].id){
                struct stu temp = stu_score[i+1];
                stu_score[i+1] = stu_score[i];
                stu_score[i] = temp;
                }
            }
        }
    }
    for(int i = 0;i<5;i++){
        printf("%d %d\n",stu_score[i].id,stu_score[i].sum);
    }

    return 0;
}