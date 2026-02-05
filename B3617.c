#include <stdio.h>
#include <string.h>

// 八进制位转3位二进制的映射表
const char *oct2bin[] = {
    "000", "001", "010", "011",
    "100", "101", "110", "111"
};

// 4位二进制转十六进制字符（小写）
char bin2hex(const char *bin) {
    int val = 0;
    for (int i = 0; i < 4; i++) {
        val = val * 2 + (bin[i] - '0');
    }
    return val < 10 ? val + '0' : val - 10 + 'a';
}

int main(void) {
    char s[1001];  // 存储输入的八进制字符串
    char bin[3001] = {0};  // 存储二进制串（1000位8进制→3000位二进制）
    char hex[751] = {0};   // 存储十六进制串（3000/4=750位）
    
    // 输入八进制字符串
    scanf("%s", s);
    int len = strlen(s);
    
    // 第一步：八进制转二进制
    int bin_idx = 0;
    for (int i = 0; i < len; i++) {
        int oct_digit = s[i] - '0';
        strcpy(bin + bin_idx, oct2bin[oct_digit]);
        bin_idx += 3;
    }
    
    // 第二步：补零，使二进制长度为4的倍数
    int bin_len = strlen(bin);
    int pad = (4 - (bin_len % 4)) % 4;  // 需要补的0的个数
    char bin_padded[3004] = {0};
    for (int i = 0; i < pad; i++) {
        bin_padded[i] = '0';
    }
    strcpy(bin_padded + pad, bin);
    bin_len += pad;
    
    // 第三步：二进制转十六进制（每4位一组）
    int hex_idx = 0;
    for (int i = 0; i < bin_len; i += 4) {
        char temp[5] = {0};
        strncpy(temp, bin_padded + i, 4);
        hex[hex_idx++] = bin2hex(temp);
    }
    
    // 第四步：去除十六进制结果的前导零（核心修正）
    int start = 0;
    // 找到第一个非零字符的位置
    while (hex[start] == '0' && hex[start + 1] != '\0') {
        start++;
    }
    // 输出从第一个非零字符开始的字符串（如果全零，保留一个0）
    printf("%s\n", hex + start);
    
    return 0;
}