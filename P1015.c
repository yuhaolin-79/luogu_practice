#include<stdio.h>
#include<string.h>
#include<ctype.h>
//判断回文数
int is_huiwennum(char *x){
    int len = strlen(x);
    for(int i = 0;i<len/2;i++){
        if(x[i] != x[len-i-1]){
            return 0;
        }
    }
    return 1;
}
//transfer chr->num
int char_to_num(char c){
    if(isdigit(c)){
        return c - '0';
    }else{
        return toupper(c) - 'A' + 10;
    }
}
//transfer num->chr
char num_to_char(int num){
    if(num < 10){
        return num + '0';
    }else{
        return num - 10 + 'A';
    }
}

void reverse_str(char *str){
    int len = strlen(str);
    for(int i = 0;i<len/2;i++){
        char temp = str[i];
        str[i] = str[len - i - 1];
        str[len - i - 1] = temp;
    }
}

void n_base_plus(char *a,char *b,char *res,int n){
    char a_rev[200] = {0};
    char b_rev[200] = {0};
    char res_rev[200] = {0};
    int len_a = strlen(a);
    int len_b = strlen(b);
    int max_len = len_a > len_b ? len_a : len_b;
    int carry = 0;
    int i = 0;
    strcpy(a_rev,a);
    reverse_str(a_rev);
    strcpy(b_rev,b);
    reverse_str(b_rev);

    while(i < max_len || carry > 0){
        int num_a = i < len_a ? char_to_num(a_rev[i]) : 0;
        int num_b = i < len_b ? char_to_num(b_rev[i]) : 0;
        int sum = num_a + num_b + carry;
        carry = sum / n;//新的进位
        int remainder = sum % n;
        res_rev[i] = num_to_char(remainder);
        i++;
    }

    reverse_str(res_rev);
    strcpy(res,res_rev);
}

void get_rev_str(char *str,char *dst){
    strcpy(dst,str);
    reverse_str(dst);
}

int main(void){
    int n;
    char m[200] = {0};
    char rev_m[200] = {0};
    char temp[200] = {0};
    int step = 0;
    int found = 0;

    scanf("%d",&n);
    scanf("%s",m);

    while(step <= 30){
        if(is_huiwennum(m)){
            found = 1;
            break;
        }

        get_rev_str(m,rev_m);
        n_base_plus(m,rev_m,temp,n);
        strcpy(m,temp);
        step++;
    }

    if(found){
        printf("STEP=%d\n",step);
    }else{
        printf("Impossible!\n");
    }

    return 0;
}
