#include <stdio.h>
#include <string.h>
#include <stdbool.h>

#define MAX_LEN 210
#define MAX_WORDS 10
#define MAX_WORD_LEN 20

char str[MAX_LEN];  // 存储输入的字符串
char words[MAX_WORDS][MAX_WORD_LEN];  // 存储字典中的单词
int word_len[MAX_WORDS];  // 每个单词的长度
int s;  // 字典中单词个数
int total_len;  // 字符串总长度

// 检查从位置pos开始是否能匹配单词word
bool match_word(int pos, int word_idx) {
    if (pos + word_len[word_idx] > total_len) {
        return false;
    }
    
    for (int i = 0; i < word_len[word_idx]; i++) {
        if (str[pos + i] != words[word_idx][i]) {
            return false;
        }
    }
    return true;
}

// 预处理：计算每个位置开始的单词匹配情况
void preprocess(int match[][MAX_LEN]) {
    for (int i = 0; i < s; i++) {
        for (int j = 0; j < total_len; j++) {
            match[i][j] = match_word(j, i) ? 1 : 0;
        }
    }
}

int main() {
    int p, k;
    scanf("%d %d", &p, &k);
    
    // 读取字符串
    total_len = p * 20;
    for (int i = 0; i < p; i++) {
        char line[21];
        scanf("%s", line);
        for (int j = 0; j < 20; j++) {
            str[i * 20 + j] = line[j];
        }
    }
    
    // 读取字典
    scanf("%d", &s);
    for (int i = 0; i < s; i++) {
        scanf("%s", words[i]);
        word_len[i] = strlen(words[i]);
    }
    
    // 预处理匹配情况
    int match[MAX_WORDS][MAX_LEN];
    preprocess(match);
    
    // dp[i][j]表示前i个字符分成j份的最大单词数
    int dp[MAX_LEN][MAX_LEN] = {0};
    
    // 计算cnt[i][j]: 从位置i到位置j-1之间的单词数
    int cnt[MAX_LEN][MAX_LEN] = {0};
    
    for (int i = total_len - 1; i >= 0; i--) {
        for (int j = i + 1; j <= total_len; j++) {
            cnt[i][j] = cnt[i + 1][j];
            
            // 检查所有以i开头的单词
            for (int w = 0; w < s; w++) {
                if (match[w][i] && i + word_len[w] <= j) {
                    cnt[i][j]++;
                    break;  // 找到一个就跳出，因为题目要求第一个字母不能重复使用
                }
            }
        }
    }
    
    // 动态规划
    for (int i = 1; i <= total_len; i++) {
        dp[i][1] = cnt[0][i];
    }
    
    for (int j = 2; j <= k; j++) {
        for (int i = j; i <= total_len; i++) {
            for (int t = j - 1; t < i; t++) {
                if (dp[t][j - 1] + cnt[t][i] > dp[i][j]) {
                    dp[i][j] = dp[t][j - 1] + cnt[t][i];
                }
            }
        }
    }
    
    printf("%d\n", dp[total_len][k]);
    
    return 0;
}