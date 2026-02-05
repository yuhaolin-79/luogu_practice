#include<stdio.h>
#include<string.h>
#include<ctype.h>

typedef struct{
    int coeff;//未知项系数
    int constant;//常数项
} Res;

Res parse_expression(const char *s,char var,int sign){
    Res res = {0,0};
    char temp[100];
    int len = strlen(s);
    int idx = 0;
    if(s[0] != '+' && s[0] != '-'){
        temp[idx++] = '+';
    }

    for(int i = 0;i < len;i++){
        if(s[i] == '-'){
            //替换为加减，方便用加号分割所有项
            temp[idx++] = '+';
            temp[idx++] = '-';
        }else{
            temp[idx++] = s[i];
        }
    }
    temp[idx] = '\0';

    char *token = strtok(temp,"+");
    while(token != NULL){
        int t_len = strlen(token);
        if(t_len == 0){
            token = strtok(NULL,"+");
            continue;
        }

        int has_var = 0;
        int var_pos = -1;
        for(int i = 0;i<t_len;i++){
            if(token[i] == var){
                has_var = 1;
                var_pos = i;
                break;
            }
        }

        if(has_var){
            char num_str[50] = {0};
            strncpy(num_str,token,var_pos);
            int coeff;
            int num_len = strlen(num_str);
            if (num_len == 0 || (num_len == 1 && num_str[0] == '-')) {
                // 空：对应token是"a"；单个'-'：对应token是"-a"
                coeff = (token[0] == '-') ? -1 : 1;
            } else {
                sscanf(num_str, "%d", &coeff);
            }
            res.coeff += coeff * sign;
        }else{
            int num = 0;
            if(sscanf(token,"%d",&num) == 1){
                res.constant += num * sign;
            }
        }

        token = strtok(NULL,"+");
    }

    return res;
}

int main(void){
    char equation[200]; 
    fgets(equation, sizeof(equation), stdin);
    equation[strcspn(equation, "\n")] = '\0';

    char var = 0;
    int len = strlen(equation);
    for (int i = 0; i < len; i++) {
        if (islower(equation[i])) {
            var = equation[i];
            break;
        }
    }

    //分割方程为左边和右边（以'='为界）
    char *left = strtok(equation, "=");
    char *right = strtok(NULL, "=");

    Res res_left = parse_expression(left, var, 1);
    Res res_right = parse_expression(right, var, -1);

    int total_coeff = res_left.coeff + res_right.coeff;
    int total_const = res_left.constant + res_right.constant;

    double solution = (double)(-total_const) / total_coeff;
    if (solution == -0.0) {
        solution = 0.0;
    }
    printf("%c=%.3f\n", var, solution);

    return 0;
}