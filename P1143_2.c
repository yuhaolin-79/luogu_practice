#include<stdio.h>
#include<string.h>
#include<ctype.h>

int chr_to_num(char c){
    if(isdigit(c)){
        return c - '0';
    }else if(isalpha(c)){
        return toupper(c) - 'A' + 10;
    }
}

char num_to_chr(int num){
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
        int digit = chr_to_num(s[i]);
        dec = dec*n + digit;
    }
    return dec;
}

int dec_to_n(long long dec,int m,char *res){
    if(dec == 0){
        res[0] = '0';
        return 1;
    }
    int idx = 0;
    while(dec > 0){
        int rem = dec % m;
        res[idx++] = num_to_chr(rem);
        dec /= m;
    }
    //逆序
    for(int i = 0;i<idx/2;i++){
        char temp = res[i];
        res[i] = res[idx-i-1];
        res[idx-1-i] = temp;
    }
    res[idx] = '\0';
    return idx;
}

int main(void){
    int n,m;
    char num[100],res[100];
    scanf("%d",&n);
    scanf("%s",num);
    scanf("%d",&m);

    long long dec = n_to_dec(n,num);

    dec_to_n(dec,m,res);

    printf("%s\n",res);
    return 0;
}