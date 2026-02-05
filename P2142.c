#include<stdio.h>
#include<string.h>

char s1[10087],s2[10087];

int bigger(char *s1,char *s2){
    int len_a = strlen(s1);
    int len_b = strlen(s2);
    if(len_a > len_b){
        return 1;
    }else if(len_a < len_b){
        return -1;
    }else{
        return strcmp(s1,s2);
    }
}

void large_substact(char *s1,char *s2){
    int a[10100] = {0},b[10100] = {0},c[10100] = {0};
    int len1 = strlen(s1);
    int len2 = strlen(s2);
    for(int i = 0;i<len1;i++) a[len1 - i] = s1[i] - '0';
    for(int i = 0;i<len2;i++) b[len2 - i] = s2[i] - '0';

    for(int i = 1;i<=len1;i++){
        if(a[i] < b[i]){
            a[i + 1]--;
            a[i] += 10;
        }
        c[i] = a[i] - b[i];
    }
    int len = len1;
    while(c[len] == 0 && len > 1){
        len--;
    }
    for(int i = len;i>=1;i--){
        printf("%d",c[i]);
    }
    printf("\n");
}

int main(void){
    scanf("%s",s1);
    scanf("%s",s2);
    int flag = bigger(s1,s2);
    if(flag == 0){
        printf("0\n");
    }else if(flag > 0){
        large_substact(s1,s2);
    }else{
        printf("-");
        large_substact(s2,s1);
    }

    return 0;
}