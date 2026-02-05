#include <stdio.h>

int main() {
    long long n;  // 用long long避免n=1e8时溢出
    long long ans = 0;  // 最终答案（末尾0的个数）
    scanf("%lld", &n);
    
    long long x = 5;  // 5^1, 5^2, 5^3...
    while (x <= n) {
        long long q = n / x;    // 商：n // x
        long long r = n % x;    // 余数：n % x
        
        // 计算sum_{k=1}^n floor(k/x) = q*(q-1)*x/2 + (r+1)*q
        long long sum_floor = q * (q - 1) * x / 2 + (r + 1) * q;
        ans += sum_floor;
        
        x *= 5;  // 下一个5的幂次（5^2=25, 5^3=125...）
    }
    
    printf("%lld\n", ans);
    return 0;
}