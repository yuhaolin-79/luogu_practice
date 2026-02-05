#include<stdio.h>

typedef struct{
    int a,b,g,k;
}rect;

int main(void){
    int n;
    scanf("%d",&n);
    rect rects[n+1];
    
    for(int i = 1;i<=n;i++){
        scanf("%d %d %d %d",&rects[i].a,&rects[i].b,&rects[i].g,&rects[i].k);
    }
    int x,y;
    scanf("%d %d",&x,&y);
    for(int i = n;i>=1;i--){
        rect r = rects[i];
        if(x >= r.a && x <= r.a + r.g && y >= r.b && y <= r.b + r.k){
            printf("%d\n",i);
            return 0;
        }
    }
    
    printf("-1\n");
    return 0;
}