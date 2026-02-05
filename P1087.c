#include <stdio.h>
#include <string.h>

// 递归函数：后序遍历构造并输出FBI树
// s：原始01字符串
// l：当前区间的起始索引（左闭）
// r：当前区间的结束索引（右闭）
void fbi_post_order(char *s, int l, int r) {
    // 1. 判断当前区间的字符串类型
    int has0 = 0, has1 = 0;
    for (int i = l; i <= r; i++) {
        if (s[i] == '0') {
            has0 = 1;
        } else {
            has1 = 1;
        }
        // 提前退出：既含0又含1，无需继续遍历
        if (has0 && has1) {
            break;
        }
    }
    char node_type;
    if (!has1) { // 全0，B类型
        node_type = 'B';
    } else if (!has0) { // 全1，I类型
        node_type = 'I';
    } else { // 既含0又含1，F类型
        node_type = 'F';
    }

    // 2. 终止条件：区间长度为1，直接输出当前节点类型（无左右子树）
    if (l == r) {
        printf("%c", node_type);
        return;
    }

    // 3. 计算中间位置，分割为左右两个等长区间
    int mid = (l + r) / 2;

    // 4. 后序遍历：先左子树，再右子树，最后根节点
    fbi_post_order(s, l, mid);     // 左子区间
    fbi_post_order(s, mid + 1, r); // 右子区间
    printf("%c", node_type);       // 根节点
}

int main(void) {
    int N;
    char s[1025]; // 2^10=1024，数组大小设为1025足够容纳

    scanf("%d", &N);
    scanf("%s", s);

    int len = strlen(s); // 长度为2^N
    fbi_post_order(s, 0, len - 1); // 初始区间：0 ~ len-1

    printf("\n");
    return 0;
}