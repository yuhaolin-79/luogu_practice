#include<iostream>
#include<vector>
#include<algorithm>
#include<string>

using namespace std;

struct Minister{
    int a, b;
    long long prod;
};

bool cmp(const Minister &x, const Minister &y){
    return x.prod < y.prod;
}

struct BigInt{
    vector<int> digits;
    BigInt(long long n = 0){
        if(n == 0){
            digits.push_back(0);
        }
        while(n>0){
            digits.push_back(n % 10);
            n /= 10;
        }
    }

    // 高精度乘低精度
    void multiply(int x){
        int carry = 0;
        for(int i = 0;i<digits.size();i++){
            long long cur = (long long)digits[i]*x + carry;
            digits[i] = cur % 10;
            carry = cur / 10;
        }
        while(carry){
            digits.push_back(carry % 10);
            carry /= 10;
        }
    }

    // 高精度除低精度
    BigInt divide(int x){
        BigInt res;
        res.digits.clear();
        int remainder = 0;
        for (int i = digits.size() - 1; i >= 0; --i) {
            long long cur = digits[i] + (long long)remainder * 10;
            res.digits.push_back(cur / x);
            remainder = cur % x;
        }
        reverse(res.digits.begin(), res.digits.end());
        while (res.digits.size() > 1 && res.digits.back() == 0) res.digits.pop_back();
        if (res.digits.empty()) res.digits.push_back(0);
        return res;
    }

    bool operator<(const BigInt &other) const {
        if (digits.size() != other.digits.size())
            return digits.size() < other.digits.size();
        for (int i = digits.size() - 1; i >= 0; --i)
            if (digits[i] != other.digits[i])
                return digits[i] < other.digits[i];
        return false;
    }

    void print() {
        for (int i = digits.size() - 1; i >= 0; --i) cout << digits[i];
        cout << endl;
    }
};

int main() {
    int n;
    cin >> n;
    int k_a, k_b;
    cin >> k_a >> k_b;

    vector<Minister> m(n);
    for (int i = 0; i < n; ++i) {
        cin >> m[i].a >> m[i].b;
        m[i].prod = (long long)m[i].a * m[i].b;
    }

    sort(m.begin(), m.end(), cmp);

    BigInt current_prod(k_a);
    BigInt max_reward(0);

    for (int i = 0; i < n; ++i) {
        BigInt reward = current_prod.divide(m[i].b);
        if (max_reward < reward) max_reward = reward;
        current_prod.multiply(m[i].a);
    }

    max_reward.print();

    return 0;
}
