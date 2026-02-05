#include <stdio.h>
#include <string.h>

// 高精度结构体，用于存储超大结果
typedef struct {
    int digits[100];
    int len;
} BigInt;

// 高精度数乘以单精度整数
void multiply(BigInt *a, int b) {
    int carry = 0;
    for (int i = 0; i < a->len; i++) {
        int temp = a->digits[i] * b + carry;
        a->digits[i] = temp % 10;
        carry = temp / 10;
    }
    while (carry) {
        a->digits[a->len++] = carry % 10;
        carry /= 10;
    }
}

int main() {
    char n[105];
    int k;
    int g[10][10] = {0}; // 邻接矩阵存储变换规则

    if (scanf("%s %d", n, &k) != 2) return 0;

    // 初始化：每个数字都可以变回自己
    for (int i = 0; i <= 9; i++) g[i][i] = 1;

    for (int i = 0; i < k; i++) {
        int u, v;
        scanf("%d %d", &u, &v);
        g[u][v] = 1;
    }

    // Floyd 算法求传递闭包，确定所有可达关系
    for (int p = 0; p <= 9; p++) {
        for (int i = 0; i <= 9; i++) {
            for (int j = 0; j <= 9; j++) {
                if (g[i][p] && g[p][j]) {
                    g[i][j] = 1;
                }
            }
        }
    }

    // 统计每个数字能变出多少种不同的数字
    int count[10] = {0};
    for (int i = 0; i <= 9; i++) {
        for (int j = 0; j <= 9; j++) {
            if (g[i][j]) count[i]++;
        }
    }

    // 使用乘法原理计算总方案数
    BigInt ans;
    ans.digits[0] = 1;
    ans.len = 1;

    for (int i = 0; n[i] != '\0'; i++) {
        int digit = n[i] - '0';
        multiply(&ans, count[digit]);
    }

    // 逆序输出高精度结果
    for (int i = ans.len - 1; i >= 0; i--) {
        printf("%d", ans.digits[i]);
    }
    printf("\n");

    return 0;
}