#include<stdio.h>
#include<string.h>
#include<ctype.h>

#define MAX_ARTICLE_LEN 1000001
#define MAX_WORD_LEN 11

void to_low_case(char *str){
    while(*str){
        *str = tolower((unsigned char)*str);
        str++;
    }
}

int main(void){
    char word[MAX_WORD_LEN];
    char article[MAX_ARTICLE_LEN];
    char lower_word[MAX_WORD_LEN];
    int cnt = 0;
    int first_pos = -1;
    int word_len,article_len;

    fgets(word,MAX_WORD_LEN,stdin);
    word_len = strlen(word);
    if(word_len>0 && word[word_len - 1] == '\n'){
        word[word_len-1] = '\0';
        word_len--;
    }

    fgets(article,MAX_ARTICLE_LEN,stdin);
    article_len = strlen(article);
    strcpy(lower_word,word);
    to_low_case(lower_word);

    for(int i = 0;i<=article_len - word_len;i++){
        if(i == 0 || article[i - 1] == ' '){
            int match = 1;
            for(int j = 0;j<word_len;j++){
                if(tolower((unsigned char)article[i+j]) != lower_word[j]){
                    match = 0;
                    break;
                }
            }

            if(match){
                if(i + word_len == article_len || article[i+word_len] == ' '){
                    cnt++;
                    if(first_pos == -1){
                        first_pos = i;
                    }
                }
            }
        }
    }

    if(cnt > 0){
        printf("%d %d\n",cnt,first_pos);
    }else{
        printf("-1\n");
    }

    return 0;
}