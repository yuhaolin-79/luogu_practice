#include <stdio.h>
#include <math.h>

int main(void) {
    int k, N;
    scanf("%d %d", &k, &N);
    
    long long result = 0; // 存储最终结果，防止溢出
    int bit_pos = 0;      // 记录二进制位的位置（对应k的幂次）
    
    // 遍历N的每一位二进制位
    while (N > 0) {
        // 获取当前最低位的二进制值（0或1）
        int bit = N % 2;
        // 若该位为1，累加 k^bit_pos 到结果中
        if (bit == 1) {
            result += (long long)pow(k, bit_pos);
        }
        // N右移一位（等价于除以2，处理下一位二进制）
        N = N / 2;
        // 二进制位位置递增（对应k的幂次递增）
        bit_pos++;
    }
    
    printf("%lld\n", result);
    return 0;
}