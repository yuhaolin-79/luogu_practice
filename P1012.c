#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int cmp(const void *a,const void *b){
    char *str1 = *(char **)a;
    char *str2 = *(char **)b;

    char ab[210],ba[210];
    strcpy(ab,str1);
    strcat(ab,str2);
    strcpy(ba,str2);
    strcat(ba,str2);

    return -strcmp(ab,ba);
}

int main(void){
    int n;
    scanf("%d",&n);

    char nums[n][20];
    char *str[n];
    for(int i = 0;i<n;i++){
        scanf("%s",nums[i]);
        str[i] = nums[i];
    }

    qsort(str,n,sizeof(char *),cmp);

    if(str[0][0] == '0'){
        printf("0\n");
    }else{
        for(int i = 0;i<n;i++){
            printf("%s",str[i]);
        }
        printf("\n");
    }

    return 0;
}