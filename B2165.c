#include<stdio.h>
#include<string.h>
#include<stdlib.h>

#define MAX_STACK_SIZE 1000005
char stack[MAX_STACK_SIZE];
char s[MAX_STACK_SIZE];

inline char get_match(char c){
    switch (c){
        case ')': return '(';
        case ']': return '[';
        case '}': return '{';
        default: return 0;
    }
}

int is_valid(const char *s){
    int top = -1;

    for(int i = 0;s[i] != '\0';i++){
        char c = s[i];
        if(c == '(' || c == '[' || c == '{'){
            stack[++top] = c;
        }else if(c == ')' || c == ']' || c == '}'){
            char match = get_match(c);
            if(top == -1 || stack[top] != match){
                return 0;
            }
            top--;//弹出栈顶
        }
    }
    int res = (top == -1) ? 1 : 0;
    return res;
}
int main(void){
    int n;
    scanf("%d",&n);

    while(n--){
        scanf("%s",s);
        if(is_valid(s)){
            printf("YES\n");
        }else{
            printf("NO\n");
        }
    }
    return 0;
}