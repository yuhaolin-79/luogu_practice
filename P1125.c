#include<stdio.h>
#include<string.h>
int is_prime(int n){
    if(n < 2) return 0;
    if(n == 2) return 1;
    if(n == 3) return 1;
    for(int i = 5;i*i<n;i += 2){
        if(n % i == 0){
            return 0;
        }
    }
    return 1;
}
int main(void){
    char s[100];
    int cnt[26] = {0};
    scanf("%s",s);
    int maxn = 0,minn = strlen(s);
    //统计
    for(int i = 0;i<(int)strlen(s);i++){
        cnt[s[i] - 'a']++;
    }
    //找到max & min
    for(int i = 0;i<26;i++){
        if(cnt[i]>0){
            if(cnt[i] >maxn) maxn = cnt[i];
            if(cnt[i] <minn) minn = cnt[i];
        }
    }
    if(is_prime(maxn - minn)){
        printf("Lucky Word\n");
        printf("%d\n",maxn - minn);
    }else{
        printf("No Answer\n0\n");
    }

    return 0;
}