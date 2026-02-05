#include<stdio.h>
#include<string.h>

#define MAX_len 10000

int main(void){
    int q;
    char doc[MAX_len];
    char temp[MAX_len];
    scanf("%d",&q);
    scanf("%s",doc);

    for(int i = 0;i<q;i++){
        int op;
        scanf("%d",&op);
        switch(op){
            case 1:{
                char str[MAX_len];
                scanf("%s",str);
                strcat(doc,str);
                printf("%s\n",doc);
                break;
            }
            case 2:{
                int a,b;
                scanf("%d %d",&a,&b);
                strncpy(temp,doc + a,b);
                temp[b] = '\0';
                strcpy(doc,temp);
                printf("%s\n",doc);
                break;
            }
            case 3:{
                int a;
                char str[MAX_len];
                scanf("%d %s",&a,str);
                strncpy(temp,doc,a);
                temp[a] = '\0';
                strcat(temp,str);
                strcat(temp,doc + a);
                strcpy(doc,temp);
                printf("%s\n",doc);
                break;
            }
            case 4:{
                char str[MAX_len];
                scanf("%s",str);
                char *pos = strstr(doc,str);
                if(pos == NULL){
                    printf("-1\n");
                }else{
                    printf("%ld\n",pos - doc);
                }
                break;
            }
        }
    }
    return 0;
}