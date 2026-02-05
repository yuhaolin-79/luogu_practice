#include<stdio.h>
#include<string.h>

struct votes{
    int id;
    char nums[101];
};

int big_num_cmp(char *a,char *b){
    int len_a = strlen(a),len_b = strlen(b);
    if(len_a > len_b){
        return 1;
    }else if(len_a < len_b){
        return 0;
    }else{
        if(strcmp(a,b)>0){
            return 1;
        }else{
            return 0;
        }
    }
}

int main(void){
    int n;
    scanf("%d",&n);
    struct votes prev;
    struct votes curr;
    for(int i = 0;i<n;i++){
        if(i == 0){
            scanf("%s",prev.nums);
            prev.id = i+1;
            curr = prev;
        }else{
            scanf("%s",curr.nums);
            curr.id = i+1;
        }
        if(big_num_cmp(curr.nums,prev.nums)){
            prev = curr;
        }else{
            continue;
        }
    }
    printf("%d\n%s",prev.id,prev.nums);
    return 0;
}