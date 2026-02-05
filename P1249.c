#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define MAX_DIGITS 10000

void big_multiply(int *result,int *len,int x){
    int carry = 0;
    for(int i = 0;i<*len || carry;++i){
        if(i >= *len) result[i] = 0;
        long long temp = (long long)result[i] * x + carry;
        result[i] = temp % 10;
        carry = temp / 10;
        if(i + 1 > *len) *len = i+1;
    }
}

int main(void){
    int n;
    scanf("%d",&n);

    int parts[1000];
    int part_cnt = 0;
    int sum = 0,cur = 2;

    while(sum + cur <= n){
        parts[part_cnt++] = cur;
        sum += cur;
        cur++;
    }

    int rem = n - sum;
    if(rem > 0){
        for(int i = part_cnt - 1;i >= 0 && rem > 0;--i){
            parts[i]++;
            rem --;
        }

        if(rem > 0){
            parts[part_cnt -1] += rem;
        }
    }

    for(int i = 0;i<part_cnt;i++){
        if(i>0) printf(" ");
        printf("%d",parts[i]);
    }
    printf("\n");
    
    int result[MAX_DIGITS] = {1};
    int res_len = 1;
    for(int i = 0;i<part_cnt;i++){
        big_multiply(result,&res_len,parts[i]);
    } 

    for(int i = res_len - 1;i>=0;i--){
        printf("%d",result[i]);
    }
    printf("\n");
    return 0;
}