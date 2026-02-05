#include<stdio.h>

void check_digit(int a,int *mark){
    while(a > 0){
        int digit = a%10;
        mark[digit]++;
        a /= 10;
    }
}

int main(void){
    int x,y,z;
    int A,B,C;
    scanf("%d %d %d",&A,&B,&C);
    // 标记解
    int solution = 0;

    for(int k = 1; ; k++){
        x = A*k;
        y = B*k;
        z = C*k;

        if(x > 987 || y > 987 || z > 987){
            break;
        }
        if(x < 123 || y < 123 || z < 123){
            continue;
        }

        int mark[10] = {0};
        check_digit(x,mark);
        check_digit(y,mark);
        check_digit(z,mark);

        int right = 1;

        if(mark[0] != 0){
            right = 0;
        }else{
            for(int i = 1;i<=9;i++){
                if(mark[i] != 1){
                    right = 0;
                    break;
                }
            }
        }

        if(right){
            printf("%d %d %d\n",x,y,z);
            solution = 1;
        }
    }

    if(!solution){
        printf("No!!!\n");
    }
    return 0;
}