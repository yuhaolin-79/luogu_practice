#include<stdio.h>
#include<string.h>

struct member{
    char name[31];
    char prev_pos[15];
    int contribution;
    int level;
    int order;
}member[120];

int main(void){
    int n;
    scanf("%d",&n);
    for(int i = 0;i<n;i++){
        scanf("%s %s %d %d",member[i].name,member[i].prev_pos,&member[i].contribution,&member[i].level);
        member[i].order = i;
    }

    //first-sort
    for(int i = 3;i<n;i++){
        for(int j = 3;j<n-1;j++){
            if(member[j].contribution < member[j+1].contribution || (member[j].contribution == member[j+1].contribution && member[j].order > member[j+1].order)){
                struct member temp;
                temp = member[j+1];
                member[j+1] = member[j];
                member[j] = temp;                
            }
        }
    }
    //updata-position
    int normal_cnt = 0; // 普通成员计数（从0开始）
    for(int i = 3;i<n;i++){
        if(normal_cnt < 2){          // 前2个普通成员 → 护法
            strcpy(member[i].prev_pos, "HuFa");
        }else if(normal_cnt < 2+4){  // 接下来4个 → 长老
            strcpy(member[i].prev_pos, "ZhangLao");
        }else if(normal_cnt < 6+7){  // 接下来7个 → 堂主
            strcpy(member[i].prev_pos, "TangZhu");
        }else if(normal_cnt < 13+25){// 接下来25个 → 精英
            strcpy(member[i].prev_pos, "JingYing");
        }else{                       // 剩余 → 帮众
            strcpy(member[i].prev_pos, "BangZhong");
        }
        normal_cnt++;
    }

    for(int i = 3;i<n;i++){
        for(int j = 3;j<n-1;j++){
            if(strcmp(member[j].prev_pos, "BangZhu") == 0 || strcmp(member[j].prev_pos, "FuBangZhu") == 0){
                continue;
            }
            if(strcmp(member[j].prev_pos,member[j+1].prev_pos) == 0){
                if(member[j].level < member[j+1].level || (member[j].level == member[j+1].level && member[j].order > member[j+1].order)){
                    struct member temp;
                    temp = member[j+1];
                    member[j+1] = member[j];
                    member[j] = temp; 
                }
            }
        }
    }
    for(int i = 0;i<n;i++){
        printf("%s %s %d\n",member[i].name,member[i].prev_pos,member[i].level);
    }

    return 0;
}
