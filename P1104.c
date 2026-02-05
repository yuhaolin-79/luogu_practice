#include<stdio.h>

typedef struct{
    char name[21];
    int birth,order;
}stu;

int main(void){
    int n;
    scanf("%d",&n);
    stu stus[n];
    for(int i = 0;i<n;i++){
        int y,m,d;
        scanf("%s %d %d %d",stus[i].name,&y,&m,&d);
        stus[i].birth = y*365 + m*30 + d;//尽管不够精确，但是够用吧
        stus[i].order = i+1;
    }

    for(int i = 0;i<n;i++){
        for(int j = 0;j<n-i-1;j++){
            if((stus[j].birth > stus[j+1].birth) || 
            ((stus[j].birth == stus[j+1].birth) && 
            (stus[j].order < stus[j+1].order))){
                stu temp = stus[j+1];
                stus[j+1] = stus[j];
                stus[j] = temp; 
            }
        }
    }

    for(int i = 0;i<n;i++){
        printf("%s\n",stus[i].name);
    }

    return 0;
}

