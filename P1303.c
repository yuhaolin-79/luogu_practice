#include<stdio.h>
#include<string.h>
#define MAX_LEN 2005

void reverse_str(char *str){
    int len = strlen(str);
    for(int i = 0; i < len / 2; i++){
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}

void large_multiply(char *a,char *b,char *result){

    int len_a = strlen(a);
    int len_b = strlen(b);
    memset(result,'0',len_a + len_b);
    result[len_a + len_b] = '\0';
    
    reverse_str(a);
    reverse_str(b);

    for(int i = 0;i<len_a;i++){
        int num_a = a[i] - '0';
        int carry = 0;
        for(int j = 0;j<len_b;j++){
            int num_b = b[j] - '0';
            int sum = (result[i + j] - '0') + num_a * num_b + carry;
            result[i + j] = (sum%10) + '0';
            carry = sum / 10;
        }
        int k = i + len_b;
        while(carry != 0){
            int sum = (result[k] - '0') + carry;
            result[k] = (sum % 10) + '0';
            carry = sum / 10;
            k++;
        }
    }
    reverse_str(result);

    char *ptr = result;
    while(*ptr == '0' && *(ptr+1) != '\0'){
        ptr++;
    }
    memmove(result,ptr,strlen(ptr) + 1);
}


int main(void){
    char a[MAX_LEN];
    char b[MAX_LEN];
    scanf("%s",a);
    scanf("%s",b);
    char result[4010] = {0};
    large_multiply(a,b,result);
    printf("%s\n",result);
    return 0;
}