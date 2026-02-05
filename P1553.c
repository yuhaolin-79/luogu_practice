#include<stdio.h>
#include<string.h>
#include<ctype.h>

void reverse_segment(char *s){
    int len = strlen(s);
    for(int i = 0;i<len/2;i++){
        char temp = s[i];
        s[i] = s[len -1 -i];
        s[len - 1 - i] = temp;
    }
}

void process_prefix_zero(char *s){
    int len = strlen(s);
    int first_non_zero = -1;
    for(int i = 0;i<len;i++){
        if(s[i] != '0'){
            first_non_zero = i;
            break;
        }
    }
    //全是0（即小数的整数部分）
    if(first_non_zero == -1){
        s[0] = '0';
        s[1] = '\0';
        return;
    }
    for(int i = 0;i<len - first_non_zero;i++){
        s[i] = s[i + first_non_zero];
    }
    s[len - first_non_zero] = '\0';
}

void process_suffix_zero(char *s){
    int len = strlen(s);
    int last_non_zero = -1;
    for(int i = len - 1;i>=0;i--){
        if(s[i] != '0'){
            last_non_zero = i;
            break;
        }
    }
    if(last_non_zero == -1){
        s[0] = '0';
        s[1] = '\0';
        return;
    }
    s[last_non_zero + 1] = '\0';
}

int main(void){
    char s[100];
    scanf("%s",s);
    int len = strlen(s);

    if(s[len - 1] == '%'){
        char num[100];
        strncpy(num,s,len - 1);
        num[len - 1] = '\0';
        reverse_segment(num);
        process_prefix_zero(num);
        printf("%s%%\n",num);
        return 0;
    }

    char *slash = strchr(s,'/');
    if(slash != NULL){
        char numerator[100],denominator[100];
        int pos = slash - s;
        strncpy(numerator,s,pos);
        numerator[pos] = '\0';
        strcpy(denominator,slash + 1);
        reverse_segment(numerator);
        process_prefix_zero(numerator);
        reverse_segment(denominator);
        process_prefix_zero(denominator);
        printf("%s/%s\n",numerator,denominator);
        return 0;
    }

    char *dot = strchr(s,'.');
    if(dot != NULL){
        char int_part[100],dec_part[100];
        int pos = dot - s;
        strncpy(int_part,s,pos);
        int_part[pos] = '\0';
        strcpy(dec_part,dot + 1);
        reverse_segment(int_part);
        process_prefix_zero(int_part);
        reverse_segment(dec_part);
        process_suffix_zero(dec_part);
        printf("%s.%s\n",int_part,dec_part);
        return 0;
    }

    char num[100];
    strcpy(num,s);
    reverse_segment(num);
    process_prefix_zero(num);
    printf("%s\n",num);

    return 0;
}