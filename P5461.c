#include<stdio.h>
#include<stdlib.h>

int **grid;

void solve(int size,int x,int y){
    if(size == 1){
        return;
    }

    int half = size/2;

    for(int i = 0;i<half;i++){
        for(int j = 0;j<half;j++){
            grid[x + i][y + j] = 0;
        }
    }

    solve(half,x,y + half);
    solve(half,x + half,y);
    solve(half,x + half,y + half);
}

int main(void){
    int n;
    scanf("%d",&n);

    int size = 1 << n;

    grid = (int**)malloc(size*sizeof(int*));
    for(int i = 0;i<size;i++){
        grid[i] = (int*)malloc(size*sizeof(int));
    }
    
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            grid[i][j] = 1;
        }
    }

    solve(size,0,0);

    for(int i = 0;i<size;i++){
        for(int j = 0;j<size;j++){
            printf("%d",grid[i][j]);

            if(j < size - 1){
                printf(" ");
            }
        }
        printf("\n");
    }

    for(int i = 0;i<size;i++){
        free(grid[i]);
    }
    free(grid);

    return 0;
}