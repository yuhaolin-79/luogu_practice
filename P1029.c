#include<stdio.h>

int gcd(int a,int b){
    while(b != 0){
        int temp = a%b;
        a = b;
        b = temp;
    }
    return a;
}

int main(void){
    int x,y;
    scanf("%d %d",&x,&y);

    //判断y0是否能被x0整除
    if(y % x != 0){
        printf("0\n");
        return 0;
    }
    int k = y/x;
    int cnt = 0;

    //遍历1-sqrt(k)，寻找k的数对(a,k/a);
    for(int a = 1;a*a<=k;a++){
        if(k%a == 0){
            int b = k/a;
            //a,b是否互质
            if(gcd(a,b) == 1){
                if(a != b){
                    cnt += 2;
                }else{
                    cnt += 1;
                }
            }
        }
    }
    printf("%d\n",cnt);
    return 0;
}
