#include<stdio.h>

struct dirs_job{
    int dirs;// 0->inside 1->outside
    char job[11];
};

int main(void){
    int n,m;
    scanf("%d %d",&n,&m);
    //n->job m->step
    struct  dirs_job dirs_job[n];    
    for(int i = 0;i<n;i++){
        scanf("%d %s",&dirs_job[i].dirs,dirs_job[i].job);
    }
    int op[m][2];
    //0->left 1->right
    for(int i = 0;i<m;i++){
        scanf("%d %d",&op[i][0],&op[i][1]);
    }
    int idx = 0;
    for(int i = 0;i<m;i++){
        int move_dir = op[i][0];
        int step = op[i][1];
        int curr_dir = dirs_job[idx].dirs;

        if(curr_dir == 0){
            if(move_dir == 0){
                idx -= step;
            }else{
                idx += step;
            }
        }else{
            if(move_dir == 0){
                idx += step;
            }else{
                idx -= step;
            }
        }
        idx = (idx % n + n) % n;        
    }
    printf("%s\n",dirs_job[idx].job);
    return 0;
}