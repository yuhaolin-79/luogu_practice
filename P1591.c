#include<stdio.h>
#include<string.h>
#include<stdlib.h>

char* big_factorial(int n){
    char *result = (char*)malloc(1000000 * sizeof(char));
    strcpy(result,"1");
    int result_len = 1;

    for(int i = 2;i<=n;i++){
        int carry = 0;
        for(int j = 0;j<result_len;j++){
            int product = (result[j] - '0')*i + carry;
            result[j] = (product % 10) + '0';//curr_digit
            carry = product / 10;//new_carry
        }
        while(carry > 0){
            result[result_len] = (carry % 10) + '0';
            carry /= 10;
            result_len ++;
        }
    }

    result[result_len] = '\0';
    return result;
}

int cnt_digit(char *str,int a){
    int cnt = 0;
    char target = '0' + a;
    for(int i = 0;str[i] != '\0';i++){
        if(str[i] == target){
            cnt++;
        }
    }
    return cnt;
} 

int main(void){
    int t;
    scanf("%d",&t);
    for(int i = 0;i<t;i++){
        int n,a;
        scanf("%d %d",&n,&a);
        char *fact_str = big_factorial(n);
        int cnt = cnt_digit(fact_str,a);
        printf("%d\n",cnt);

        free(fact_str);
    }
    return 0;
}
