#include<stdio.h>
#include<string.h>

int cnt_times(char ch){
    if(ch == 'a' || ch == 'd' || ch == 'g' || ch == 'j' || ch == 'm' || ch == 'p' || ch == 't' || ch == 'w' || ch == ' '){
        return 1;
    }
    if(ch == 'b' || ch == 'e' || ch == 'h' || ch == 'k' || ch == 'n' || ch == 'q' || ch == 'u' || ch == 'x'){
        return 2;
    }
    if(ch == 'c' || ch == 'f' || ch == 'i' || ch == 'l' || ch == 'o' || ch == 'r' || ch == 'v' || ch == 'y'){
        return 3;
    }
    if(ch == 's' || ch == 'z'){
        return 4;
    }
}

int main(void){
    char s[201];
    fgets(s,201,stdin);
    s[strcspn(s,"\n")] = '\0';
    int cnt = 0;
    for(int i = 0;i<(int)strlen(s);i++){
        cnt += cnt_times(s[i]);
    }
    printf("%d\n",cnt);
    return 0;
}