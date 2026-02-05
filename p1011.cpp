#include <iostream>
#include <vector>

using namespace std;

int main() {
    int a, n, m, x;
    cin >> a >> n >> m >> x;

    // 特判：如果求前两站，人数固定为 a
    if (x <= 2) {
        cout << a << endl;
        return 0;
    }

    // up_a[i] 表示第 i 站上车人数中 a 的系数，up_u[i] 表示 u 的系数
    vector<int> up_a(n + 1), up_u(n + 1);
    // sum_a[i] 表示第 i 站开出时车上总人数中 a 的系数，sum_u[i] 同理
    vector<int> sum_a(n + 1), sum_u(n + 1);

    // 初始化前三站
    up_a[1] = 1; up_u[1] = 0; sum_a[1] = 1; sum_u[1] = 0;
    up_a[2] = 0; up_u[2] = 1; sum_a[2] = 1; sum_u[2] = 0;
    up_a[3] = 1; up_u[3] = 1; sum_a[3] = 2; sum_u[3] = 0;

    // 递推计算系数到第 n-1 站
    for (int i = 4; i < n; ++i) {
        up_a[i] = up_a[i - 1] + up_a[i - 2];
        up_u[i] = up_u[i - 1] + up_u[i - 2];
        // 第 i 站开出人数 = 第 i-1 站人数 + 第 i 站上车 - 第 i 站下车
        // 题目规律：第 i 站下车人数 = 第 i-1 站上车人数
        sum_a[i] = sum_a[i - 1] + up_a[i] - up_a[i - 1];
        sum_u[i] = sum_u[i - 1] + up_u[i] - up_u[i - 1];
    }

    // 求解 u: sum_a[n-1]*a + sum_u[n-1]*u = m
    // 注意：如果 n=3，第 2 站人数就是 m，但题目保证 n>=x，递推逻辑需覆盖常见情况
    int u = (m - sum_a[n - 1] * a) / sum_u[n - 1];

    // 输出第 x 站的结果
    cout << sum_a[x] * a + sum_u[x] * u << endl;

    return 0;
}