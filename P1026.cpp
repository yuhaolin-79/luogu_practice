#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int P, K, S;
string str = " "; // 下标从1开始
string dict[10];
int sum[205][205];
int dp[205][45];

// 检查从 str[i] 开始是否包含字典中的单词
bool check(int l, int r) {
    for (int i = 0; i < S; i++) {
        if (str.substr(l, dict[i].length()) == dict[i] && l + dict[i].length() - 1 <= r) {
            return true;
        }
    }
    return false;
}

int main() {
    cin >> P >> K;
    for (int i = 0; i < P; i++) {
        string temp;
        cin >> temp;
        str += temp;
    }
    cin >> S;
    for (int i = 0; i < S; i++) cin >> dict[i];

    int n = str.length() - 1;

    // 1. 预处理 sum[i][j]
    for (int j = n; j >= 1; j--) {
        for (int i = j; i >= 1; i--) {
            if (check(i, j)) sum[i][j] = sum[i + 1][j] + 1;
            else sum[i][j] = sum[i + 1][j];
        }
    }

    // 2. 动态规划
    for (int i = 1; i <= n; i++) dp[i][1] = sum[1][i];
    
    for (int j = 2; j <= K; j++) { // 分成 j 份
        for (int i = j; i <= n; i++) { // 前 i 个字符
            for (int l = j; l <= i; l++) { // 枚举最后一分割点
                dp[i][j] = max(dp[i][j], dp[l - 1][j - 1] + sum[l][i]);
            }
        }
    }

    cout << dp[n][K] << endl;
    return 0;
}