#include <stdio.h>

int main() {
    int n, m = 0;
    // 用二维数组存储符合条件的组合，MAX为3^10=59049，足够存储
    int ans[60000][10];
    int a, b, c, d, e, f, g, h, i, j;

    scanf("%d", &n);

    // 一次遍历：同时统计数量和存储组合
    for (a = 1; a <= 3; a++)
    for (b = 1; b <= 3; b++)
    for (c = 1; c <= 3; c++)
    for (d = 1; d <= 3; d++)
    for (e = 1; e <= 3; e++)
    for (f = 1; f <= 3; f++)
    for (g = 1; g <= 3; g++)
    for (h = 1; h <= 3; h++)
    for (i = 1; i <= 3; i++)
    for (j = 1; j <= 3; j++) {
        if (a + b + c + d + e + f + g + h + i + j == n) {
            // 存储当前组合
            ans[m][0] = a;
            ans[m][1] = b;
            ans[m][2] = c;
            ans[m][3] = d;
            ans[m][4] = e;
            ans[m][5] = f;
            ans[m][6] = g;
            ans[m][7] = h;
            ans[m][8] = i;
            ans[m][9] = j;
            m++; // 方案数加1
        }
    }

    // 输出结果
    printf("%d\n", m);
    for (int k = 0; k < m; k++) {
        for (int l = 0; l < 10; l++) {
            printf("%d ", ans[k][l]);
        }
        printf("\n");
    }

    return 0;
}