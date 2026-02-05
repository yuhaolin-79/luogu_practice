#include<stdio.h>

int main(void){
    int n,m,k;
    scanf("%d %d %d",&n,&m,&k);
    int matrix_1[100][100] = {0};
    int matrix_2[100][100] = {0};
    int matrix_res[100][100];
    for(int i = 0;i<n;i++){
        for(int  j =  0;j<m;j++){
            scanf("%d",&matrix_1[i][j]);
        }
    }
    for(int i = 0;i<m;i++){
        for(int  j =  0;j<k;j++){
            scanf("%d",&matrix_2[i][j]);
        }
    }
    for(int i = 0;i<n;i++){
        for(int j  = 0;j<k;j++){
            int val = 0;
            for(int idx = 0;idx<m;idx++){
                val += matrix_1[i][idx]*matrix_2[idx][j];
            }
            matrix_res[i][j] = val;
        }
    }
    for(int i = 0;i<n;i++){
        for(int j = 0;j<k;j++){
            printf("%d ",matrix_res[i][j]);
        }
        printf("\n");
    }
    return 0;
}