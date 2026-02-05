#include <stdio.h>
#include <string.h>

int main() {
    int s, t, w;
    char jam[30];
    scanf("%d %d %d", &s, &t, &w);
    scanf("%s", jam);

    for (int count = 0; count < 5; count++) {
        int i;
        // 从最后一位开始往前找可以增大的位置
        for (i = w - 1; i >= 0; i--) {
            // 第 i 位允许的最大字母序号是 t - (w - 1 - i)
            // 转化为字符：'a' + t - 1 - (w - 1 - i)
            if (jam[i] < 'a' + t - 1 - (w - 1 - i)) {
                jam[i]++; // 该位自增
                // 该位之后的每一位都比前一位大 1
                for (int j = i + 1; j < w; j++) {
                    jam[j] = jam[j - 1] + 1;
                }
                printf("%s\n", jam);
                goto next_count; // 找到一个，继续找下一个 Jam 数字
            }
        }
        break; // 如果所有位都无法增大，提前结束
        next_count:;
    }
    return 0;
}