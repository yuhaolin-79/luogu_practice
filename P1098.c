#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main(void){
    int p1,p2,p3;
    scanf("%d %d %d",&p1,&p2,&p3);
    char s[100];
    scanf("%s",s);
    int len = strlen(s);
    char result[10000] = {0};
    int res_idx = 0;

    for(int i = 0;i<len;i++){
        if(s[i] == '-' && i > 0 && i < len - 1){
            char left = s[i -1];
            char right = s[i + 1];
            int is_need = 0;

            if(islower(left) && islower(right) && right > left){
                is_need = 1;
            }else if(isdigit(left) && isdigit(right) && right > left){
                is_need = 1;
            }

            if(is_need){
                int cnt = right - left - 1;
                char fill[cnt + 1];

                if(p1 == 1 || p1 == 2){
                    for(int j = 0;j<cnt;j++){
                        char c = left + 1 + j;
                        if(islower(c)){
                            fill[j] = (p1 == 2) ? toupper(c) : c;//字母换大小写
                        }else{
                            fill[j] = c;//数字原样就ok
                        }
                    }
                }else{
                    for(int j = 0;j<cnt;j++){
                        fill[j] = '*';
                    }
                }

                char final_fill[cnt * p2 + 1];
                int final_idx = 0;
                if(p3 == 1){
                    for(int j = 0;j<cnt;j++){
                        for(int k = 0;k<p2;k++){
                            final_fill[final_idx++] = fill[j];
                        }
                    }
                }else{
                    for(int j = cnt - 1;j>=0;j--){
                        for(int k = 0;k<p2;k++){
                            final_fill[final_idx++] = fill[j];
                        }
                    }
                }
                final_fill[final_idx] = '\0';

                strcpy(result + res_idx,final_fill);
                res_idx += final_idx;
                continue;
            }
        }
        result[res_idx++] = s[i];
    }
    result[res_idx] = '\0';
    printf("%s\n",result);
    
    return 0;
}