#include <stdio.h>

int main() {
    int n, m;
    scanf("%d %d", &n, &m);
    long long square = 0, rect = 0;

    // 枚举左上角(x1, y1)
    for (int x1 = 1; x1 <= n; x1++) {
        for (int y1 = 1; y1 <= m; y1++) {
            // 枚举右下角(x2, y2)
            for (int x2 = x1; x2 <= n; x2++) {
                for (int y2 = y1; y2 <= m; y2++) {
                    int w = x2 - x1 + 1;
                    int h = y2 - y1 + 1;
                    if (w == h) {
                        square++;
                    } else {
                        rect++;
                    }
                }
            }
        }
    }

    printf("%lld %lld\n", square, rect);
    return 0;
}