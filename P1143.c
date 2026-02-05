#include<stdio.h>
#include<ctype.h>
#include<string.h>

int char_to_num(char c){
    if(isdigit(c)){
        return c - '0';
    }else{
        return c - 'A' + 10;
    }
}

char num_to_char(int num){
    if(num < 10){
        return num + '0';
    }else{
        return num + 'A' - 10;
    }
}

long long n_to_dec(int n,char *s){
    long long dec = 0;
    int len = strlen(s);
    for(int i = 0;i<len;i++){
        int digit = char_to_num(s[i]);
        dec = dec*n + digit; 
    }
    return dec;
}

int dec_to_m(long long dec,int m,char *res){
    if(dec == 0){
        res[0] = '0';
        return 1;
    }
    int idx = 0;
    while(dec > 0){
        int rem = dec % m;
        res[idx++] = num_to_char(rem);
        dec /= m;
    }
    for(int  i = 0;i<idx/2;i++){
        char temp = res[i];
        res[i] = res[idx -1 - i];
        res[idx-1-i] = temp;
    }
    res[idx] = '\0';
    return idx;
}

int main(void){
    int n,m;
    char num_original[100],res[100];
    scanf("%d",&n);//原始进制
    scanf("%s",num_original);
    scanf("%d",&m);//目标进制
    long long decimal = n_to_dec(n,num_original);
    dec_to_m(decimal,m,res);
    printf("%s\n",res);

    return 0;
}