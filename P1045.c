#include<stdio.h>
#include<string.h>
#include<math.h>

#define MAX_LEN 500

void big_multiply_by_2(int *a){
    int carry = 0;
    for(int i = 0;i<MAX_LEN;i++){
        int temp = a[i] * 2 + carry;
        a[i] = temp % 10;
        carry = temp / 10;
    }
}

void fast_pow(int p,int *result){
    memset(result,0,sizeof(int) * MAX_LEN);
    result[0] = 1;//初始化 2^0

    while(p>0){
        int cnt = 1;
        while(cnt * 2 <= p){
            cnt *= 2;
        }
        for(int i = 0;i<cnt;i++){
            big_multiply_by_2(result);
        }
        p -= cnt;
    }
}
//500位减1
void final_1(int *a){
    int i = 0;
    while(a[i] == 0){
        a[i] = 9;
        i++;
    }
    a[i] --;
}

void print_result(int *a){
    char str[MAX_LEN + 1];
    for(int i = 0;i<MAX_LEN;i++){
        str[MAX_LEN - 1 - i] = a[i] + '0';
    }
    str[MAX_LEN] = '\0';

    for(int i = 0;i<10;i++){
        for(int j = 0;j<50;j++){
            putchar(str[i * 50 + j]);
        }
        putchar('\n');
    }
}

int main(void){
    int p;
    scanf("%d",&p);

    double digits = p * log10(2);
    int len = (int)digits + 1;
    printf("%d\n",len);

    int result[MAX_LEN];
    fast_pow(p,result);

    final_1(result);
    print_result(result);

    return 0;
}