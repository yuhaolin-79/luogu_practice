#include<stdio.h>

struct player{
    int id;
    int score;
};

int main(void){
    int n,m;
    scanf("%d %d",&n,&m);
    struct player players[n];
    for(int i = 0;i<n;i++){
        scanf("%d %d",&players[i].id,&players[i].score);
    }
    //sort-score
    for(int i = 0;i<n;i++){
        for(int j = 0;j<n-i-1;j++){
            if((players[j].score < players[j+1].score) || ((players[j].score == players[j+1].score) && (players[j].id > players[j+1].id))){
                struct player temp = players[j+1];
                players[j+1] = players[j];
                players[j] = temp;
            }
        }
    }
    int num = (int)(m*1.5)-1;
    int line = players[num].score;
    int cnt = 0;
    for(int i = 0;i<n;i++){
        if(players[i].score >= line){
            cnt++;
        }else{               
            break;
        }
    }
    printf("%d %d\n",line,cnt);
    for(int i = 0;i<n;i++){
        if(players[i].score >= line){
            printf("%d %d\n",players[i].id,players[i].score);
        }else{
            break;
        }
    }    
}