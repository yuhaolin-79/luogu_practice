#include <bits/stdc++.h>
using namespace std;  // 补充namespace，避免编译警告

const int N = 512;

void multiply (int c[N][N], int a[N][N], int b[N][N]) {
    memset(c, 0, sizeof(int)*N*N);  // 清空结果矩阵
    for(int i = 0;i<N;i++){
        for(int k = 0;k<N;k++){
            int a_ik = a[i][k];  // 缓存a[i][k]，减少内存访问
            for(int j = 0;j<N;j++){
                c[i][j] += (long long)a_ik * b[k][j];
            }
        }
    }
}

int c[N][N], a[N][N], b[N][N];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);  // 加速IO

    int seedA, seedB;
    scanf("%d%d", &seedA, &seedB);

    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            a[i][j] = ((i | j) + j) ^ seedA;

    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            b[i][j] = ((i & j) + i) ^ seedB;

    multiply(c, a, b);

    for (int i = 0; i < N; i++) {
        int sum = 0;
        for (int j = 0; j < N; j++) sum ^= c[i][j];
        printf("%d\n", sum);
    }

    return 0;
}