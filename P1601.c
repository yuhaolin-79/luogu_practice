#include<stdio.h>
#include<string.h>

void reverse_str(char *str){
    int len = strlen(str);
    for(int i = 0; i < len / 2; i++){
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}

void large_plus(char *a,char *b,int len_a,int len_b,char *result){
    reverse_str(a);
    reverse_str(b);
    int len = len_a;
    if(len_a < len_b) len = len_b;
    int carry = 0;
    for(int i = 0;i<len;i++){
        int num_a = (i < len_a) ? (a[i] - '0') : 0;
        int num_b = (i < len_b) ? (b[i] - '0') : 0;
        int sum = num_a + num_b + carry;
        result[i] = (sum % 10) + '0';
        carry = sum / 10;
    }
    if (carry == 1) {
        result[len] = '1';
        result[len + 1] = '\0';  // 字符串结束符
    } else {
        result[len] = '\0';
    }
    reverse_str(result);
}

int main(void){
    char a[506] = {0};
    char b[506] = {0};
    char result[506] = {0};
    fgets(a, 506, stdin);
    a[strcspn(a, "\n")] = '\0';
    int len_a = strlen(a);

    fgets(b, 506, stdin);
    b[strcspn(b, "\n")] = '\0';
    int len_b = strlen(b);

    large_plus(a,b,len_a,len_b,result);
    printf("%s\n",result);
    return 0;
}