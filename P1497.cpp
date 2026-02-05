#include <iostream>
#include <vector>

using namespace std;

typedef long long ll;

ll C[25][25];
ll fact[25];

// 预处理组合数和阶乘
void init() {
    for (int i = 0; i <= 20; i++) {
        C[i][0] = 1;
        for (int j = 1; j <= i; j++) {
            C[i][j] = C[i - 1][j - 1] + C[i - 1][j];
        }
    }
    fact[0] = 1;
    for (int i = 1; i <= 20; i++) fact[i] = fact[i - 1] * i;
}

int main() {
    int n, k, h;
    if (!(cin >> n >> k >> h)) return 0;

    init();

    if (k > n) {
        cout << 0 << endl;
        return 0;
    }

    // 计算放置 k 个位置的方案数 (不考虑颜色，但考虑位置唯一性)
    // 即从 n 行选 k 行，n 列选 k 列，并全排列匹配：C(n,k) * C(n,k) * k!
    ll total_ways = C[n][k] * C[n][k] * fact[k];

    // 计算颜色的多重排列
    vector<int> counts(h);
    ll color_perm = fact[k];
    for (int i = 0; i < h; i++) {
        cin >> counts[i];
        color_perm /= fact[counts[i]];
    }

    // 最终结果
    ll ans = total_ways * color_perm;
    cout << ans << endl;

    return 0;
}