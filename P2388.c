#include <stdio.h>

int main() {
    long long n;
    long long ans = 0;
    scanf("%lld", &n);
    
    long long m = 1;  // 倍数：1倍（5×1）、2倍（5×2）、…
    while (1) {
        long long num = 5 * m;  // 当前要统计的数：5、10、15、20、25…
        if (num > n) break;     // 超过n，没有贡献了
        
        // 计算这个数含多少个5（比如25含2个，125含3个）
        long long cnt = 0;
        long long temp = num;
        while (temp % 5 == 0) {
            cnt++;
            temp /= 5;
        }
        
        // 计算这个数在多少个k!中出现：k从num到n，共 n - num + 1 个
        long long times = n - num + 1;
        ans += cnt * times;  // 总贡献 = 每个数的5的个数 × 出现次数
        
        m++;
    }
    
    printf("%lld\n", ans);
    return 0;
}