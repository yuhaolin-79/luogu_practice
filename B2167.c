#include <stdio.h>
#include <stdlib.h>

// --- 极致 IO 优化区 ---
#define BUF_SIZE 1048576 // 1MB 缓冲区
static char buf[BUF_SIZE];
static int buf_ptr = 0;
static int buf_len = 0;

// 使用 fgetc 的替代方案，直接操作缓冲区提高速度
static int get_char() {
    if (buf_ptr == buf_len) {
        buf_len = fread(buf, 1, BUF_SIZE, stdin);
        buf_ptr = 0;
        if (buf_len == 0) return EOF;
    }
    return buf[buf_ptr++];
}

static int read_int() {
    int x = 0;
    int ch = get_char();
    // 跳过非数字字符
    while (ch != EOF && (ch < '0' || ch > '9')) {
        ch = get_char();
    }
    if (ch == EOF) return -1;
    // 处理数字
    while (ch >= '0' && ch <= '9') {
        x = x * 10 + (ch - '0');
        ch = get_char();
    }
    return x;
}

static void write_int(int x) {
    if (x == 0) {
        putchar('0');
        return;
    }
    if (x < 0) {
        putchar('-');
        x = -x;
    }
    char s[12];
    int len = 0;
    while (x > 0) {
        s[len++] = (x % 10) + '0';
        x /= 10;
    }
    while (len--) {
        putchar(s[len]);
    }
}
// --------------------

// 你的原始二分查找逻辑，完全保留
int find_last(int *arr, int n, int target) {
    int left = 0, right = n - 1;
    int res = -1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) {
            res = mid;
            left = mid + 1; // 查找最后一次出现的位置
        } else if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return res;
}

int main(void) {
    // 移除 setbuf，因为我们已经手动实现了缓冲区
    
    int n = read_int();
    int m = read_int();
    if (n <= 0) return 0;

    // 动态分配内存
    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) return 0;
    
    // 读入数组
    for (int i = 0; i < n; i++) {
        arr[i] = read_int();
    }

    // 处理询问
    while (m--) {
        int q = read_int();
        int idx = find_last(arr, n, q);
        
        if (idx == -1) {
            putchar('-');
            putchar('1');
        } else {
            write_int(idx + 1);
        }
        putchar('\n');
    }

    free(arr);
    return 0;
}