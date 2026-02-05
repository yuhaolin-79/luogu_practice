#include <iostream>
#include <cstring>
using namespace std;

const int MAX_N = 35;
const int MAX_M = 35;

// dp[i][j]：传球i次后，球在第j个同学手里的方法数
int dp[MAX_M][MAX_N];

int main() {
    int n, m;
    cin >> n >> m;

    // 初始状态：传球0次，球在小蛮（第0个同学）手里，方法数1
    dp[0][0] = 1;

    // 遍历传球次数（1~m次）
    for (int i = 1; i <= m; ++i) {
        // 遍历每个同学（0~n-1）
        for (int j = 0; j < n; ++j) {
            // 计算j的左边和右边同学（环形处理）
            int left = (j - 1 + n) % n;  // 避免负数，+n后取模
            int right = (j + 1) % n;
            // 状态转移：当前方法数 = 左边传过来的方法数 + 右边传过来的方法数
            dp[i][j] = dp[i-1][left] + dp[i-1][right];
        }
    }

    // 输出：传球m次后，球回到小蛮（第0个同学）手里的方法数
    cout << dp[m][0] << endl;

    return 0;
}