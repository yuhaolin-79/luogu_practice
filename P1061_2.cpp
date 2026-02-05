#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    int s, t, w;
    string jam;
    if (!(cin >> s >> t >> w >> jam)) return 0;

    char first = 'a' + s - 1;
    char last = 'a' + t - 1;

    for (int k = 0; k < 5; ++k) {
        bool found = false;
        // 从右向左扫描
        for (int i = w - 1; i >= 0; --i) {
            // 当前位置能容纳的最大字符限制
            // 比如最后一位限 last, 倒数第二位限 last-1...
            if (jam[i] < last - (w - 1 - i)) {
                jam[i]++;
                // 后面所有字符变为前一个字符 +1
                for (int j = i + 1; j < w; ++j) {
                    jam[j] = jam[j - 1] + 1;
                }
                cout << jam << endl;
                found = true;
                break;
            }
        }
        if (!found) break; // 无法再生成更大的 Jam 数字
    }

    return 0;
}