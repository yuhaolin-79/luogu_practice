#include<stdio.h>
#include<string.h>
#include<stdbool.h>

typedef enum {UP,RIGHT,DOWN,LEFT} Dir;

int dr[] = {-1,0,1,0};
int dc[] = {0,1,0,-1};

bool visited[10*10*4][10*10*4] = {false};

int main(void){
    char grid[10][11];//还有'\0'
    int f_r,f_c,c_r,c_c;
    Dir f_dir = UP,c_dir = UP;

    for(int i = 0;i<10;i++){
        scanf("%s",grid[i]);
        for(int j = 0;j<10;j++){
            if(grid[i][j] == 'F'){
                f_r = i;
                f_c = j;
            }else if(grid[i][j] == 'C'){
                c_r = i;
                c_c = j;
            }
        }
    }

    int time = 0;
    const int MAX_TIME = 2000000;

    while(time<MAX_TIME){
        if(f_r == c_r && f_c == c_c){
            printf("%d\n",time);
            return 0;
        }

        int f_state = f_r*10*4 + f_c*4 + f_dir;
        int c_state = c_r*10*4 + c_c*4 + c_dir;

        if(visited[f_state][c_state]){
            printf("0\n");
            return 0;
        }
        visited[f_state][c_state] = true;

        int nf_r = f_r + dr[f_dir];
        int nf_c = f_c + dc[f_dir];
        if(nf_r >= 0 && nf_r < 10 && nf_c >= 0 && nf_c < 10 && grid[nf_r][nf_c] != '*'){
            f_r = nf_r;
            f_c = nf_c;
        }else{
            f_dir = (f_dir + 1) % 4;
        }

        int nc_r = c_r + dr[c_dir];
        int nc_c = c_c + dc[c_dir];
        if (nc_r >= 0 && nc_r < 10 && nc_c >= 0 && nc_c < 10 && grid[nc_r][nc_c] != '*') {
            c_r = nc_r;
            c_c = nc_c;
        } else {
            c_dir = (c_dir + 1) % 4;
        }
        time++;
    }
    printf("0\n");
    return 0;
}