#include<stdio.h>
#include<string.h>

typedef struct{
    char name[21];
    int prize;//奖金
} Stu;

int main(void){
    int n;
    scanf("%d",&n);
    Stu stus[100];
    int total = 0;
    int max_prize = 0;
    int max_idx = 0;
    for(int i = 0;i<n;i++){
        stus[i].prize = 0;
        scanf("%s",stus[i].name);
        int score,points;//期末成绩和学生评议
        char west,offical;//是否来自西部，是否是学生干部
        int paper_num;
        scanf("%d %d % c % c %d",&score,&points,&offical,&west,&paper_num);
        if(score>80 && paper_num>=1){
            stus[i].prize += 8000;
        }
        if(score>85 && points>80){
            stus[i].prize += 4000;
        }
        if(score>90){
            stus[i].prize += 2000;
        }
        if(score>85 && west == 'Y'){
            stus[i].prize += 1000;
        }
        if(points>80 && offical == 'Y'){
            stus[i].prize += 850;
        }
        total += stus[i].prize;
        if (stus[i].prize > max_prize) {
            max_prize = stus[i].prize;
            max_idx = i;
        }
    }


    printf("%s\n%d\n%d\n",stus[max_idx].name,stus[max_idx].prize,total);
    return 0;
}