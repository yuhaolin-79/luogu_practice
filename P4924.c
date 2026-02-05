#include<stdio.h>
#include<string.h>

void magic(int x,int y,int r,int z,int n,int arr[][n]){
    //(x,y)为中心 2r+1阶矩阵 z=0->顺时针 z=1->逆时针 旋转90度
    int temp[2*r+1][2*r+1];
    int cnt_i = 0,cnt_j = 0;
    for(int i = x - r - 1;i<=x+r-1;i++){
        cnt_j = 0;
        for(int j = y - r - 1;j<=y+r-1;j++){
            temp[cnt_i][cnt_j] = arr[i][j];
            cnt_j++;
        }
        cnt_i++;
    }
    int cnt_ii = 0,cnt_jj = 0;
    if(z == 0){
        for(int i = 0;i<(2*r+1);i++){
            for(int j = 0;j<(2*r+1);j++){
                int tg_i = (x-r-1) + j;
                int tg_j = (y+r-1) - i;
                arr[tg_i][tg_j] = temp[i][j];
            }
        }
    }else{
        for(int i = 0;i<(2*r+1);i++){
            for(int j = 0;j<(2*r+1);j++){
                int tg_i = (x+r-1) - j;
                int tg_j = (y-r-1) + i;
                arr[tg_i][tg_j] = temp[i][j];
            }
        }
    }
}

int main(void){
    int n,m;//n->array_size m->times
    scanf("%d %d",&n,&m);
    int arr[n][n];
    int num = 1;
    //初始化arr
    for(int i = 0;i<n;i++){
        for(int j = 0;j<n;j++){
            arr[i][j] = num++;
        }
    }
    for(int k = 0;k<m;k++){
        int x,y,r,z;
        scanf("%d %d %d %d",&x,&y,&r,&z);
        magic(x,y,r,z,n,arr);
    }
    for(int i = 0;i<n;i++){
        for(int j = 0;j<n;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}