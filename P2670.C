#include<stdio.h>
#include<string.h>

int main(void){
    int n,m;
    scanf("%d %d",&n,&m);//n行m列
    char map[101][101] = {0};
    char result[101][101] = {0};
    getchar();//读取换行

    for(int i = 0;i<n;i++){
        for(int j = 0;j<m;j++){
            scanf("%c",&map[i][j]);
        }
        getchar();
    }
    int dirs[8][2] = {{-1,-1},{-1,0},{-1,1},{0,1},{1,1},{1,0},{1,-1},{0,-1}};

    for(int i = 0;i<n;i++){
        for(int j = 0;j<m;j++){
            if(map[i][j] == '*'){
                result[i][j] = '*';
            }else{
                int mine_cnt = 0;
                for(int k = 0;k<8;k++){
                    int x = i + dirs[k][0];
                    int y = j + dirs[k][1];
                    if(x >= 0 && x < n && y >= 0 && y < m && map[x][y] == '*'){
                        mine_cnt++;
                    }
                }
                result[i][j] = mine_cnt + '0';
            }
        }
        result[i][m] = '\0';
    }

    for(int i = 0;i<n;i++){
        printf("%s\n",result[i]);
    }
    return 0;
}