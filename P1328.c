#include<stdio.h>

int main(void){
    int win[5][5] = {{0,0,1,1,0},{1,0,0,1,0},{0,1,0,0,1},{0,0,1,0,1},{1,1,0,0,0}};

    int n,n_a,n_b;
    scanf("%d %d %d",&n,&n_a,&n_b);
    int A[n_a];
    for(int i = 0;i<n_a;i++){
        scanf("%d",&A[i]);
    }
    int B[n_b];
    for(int i = 0;i<n_b;i++){
        scanf("%d",&B[i]);
    }
    //0->剪刀 1->石头 2->布 3->蜥蜴人 4->斯波克
    int score_a = 0,score_b = 0;
    for(int i = 0;i<n;i++){
        int a = A[i%n_a];
        int b = B[i%n_b];
        if(win[a][b]){
            score_a++;
        }else if(win[b][a]){
            score_b++;
        }
    }

    printf("%d %d\n",score_a,score_b);
    return 0;
}