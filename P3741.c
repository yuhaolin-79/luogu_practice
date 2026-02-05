#include <stdio.h>
#include <string.h>

// 计算一个字符串的VK数量
int count_vk(const char *s, int n) {
    int cnt = 0;
    for (int i = 0; i < n - 1; i++) {
        if (s[i] == 'V' && s[i+1] == 'K') {
            cnt++;
        }
    }
    return cnt;
}

int main() {
    int n;
    char s[101];
    scanf("%d", &n);
    scanf("%s", s);
    
    // 1. 计算原始VK数量，作为初始最大值
    int max_cnt = count_vk(s, n);
    
    // 2. 遍历每个可能的修改位置（0~n-1）
    for (int i = 0; i < n; i++) {
        // 保存原始字符，修改后恢复
        char original = s[i];
        
        // 尝试修改为'V'（如果原始不是'V'）
        if (original != 'V') {
            s[i] = 'V';
            int current = count_vk(s, n);
            if (current > max_cnt) {
                max_cnt = current;
            }
            // 恢复原始字符
            s[i] = original;
        }
        
        // 尝试修改为'K'（如果原始不是'K'）
        if (original != 'K') {
            s[i] = 'K';
            int current = count_vk(s, n);
            if (current > max_cnt) {
                max_cnt = current;
            }
            // 恢复原始字符
            s[i] = original;
        }
    }
    
    printf("%d\n", max_cnt);
    return 0;
}