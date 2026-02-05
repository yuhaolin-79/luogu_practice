#include<stdio.h>
#include<string.h>

struct student{
    char name[10];
    int Ch;
    int Math;
    int EN;
};

int main(void){
    int n;
    scanf("%d",&n);
    
    struct student students[1001];
    for(int i = 0;i<n;i++){
        scanf("%s %d %d %d",students[i].name,
            &students[i].Ch,
            &students[i].Math,
            &students[i].EN);
    }

    for(int i = 0;i<n;i++){
        for(int j = i + 1;j<n;j++){
            int diff_Ch = students[i].Ch - students[j].Ch;
            int diff_Ma = students[i].Math - students[j].Math;
            int diff_En = students[i].EN - students[j].EN;

            if(diff_Ch < 0) diff_Ch = -diff_Ch;
            if(diff_Ma < 0) diff_Ma = -diff_Ma;
            if(diff_En < 0) diff_En = -diff_En;

            if(diff_Ch > 5 || diff_Ma > 5 || diff_En > 5){
                continue;
            }

            int total_i = students[i].Ch + students[i].Math + students[i].EN;
            int total_j = students[j].Ch + students[j].Math + students[j].EN;
            int diff_total = total_i - total_j;
            if(diff_total < 0) diff_total = -diff_total;
            
            if(diff_total <= 10){
                printf("%s %s\n",students[i].name,students[j].name);
            }
        }
    }

    return 0;
}