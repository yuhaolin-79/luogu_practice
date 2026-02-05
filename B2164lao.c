#include<stdio.h>
#define MOD 1000000007  // 定义取模常量

// 计算阶乘的函数（改进版，避免重复定义变量）
long long fac(int num) {
	if (num == 0 || num == 1)
		return 1;  // 直接返回1，不重复定义变量
	else
		return (num * fac(num - 1)) % MOD;  // 阶乘过程中取模，避免溢出
}

// 计算组合数的辅助函数：求a*b mod MOD（防止乘法溢出）
long long mul_mod(long long a, long long b) {
	return (a * b) % MOD;
}

// 计算组合数的辅助函数：求a/b mod MOD（利用费马小定理）
long long div_mod(long long a, long long b) {
	// 因为MOD是质数，b^(MOD-2)是b的逆元，a/b mod MOD = a*b^(MOD-2) mod MOD
	long long res = 1;
	long long exp = MOD - 2;
	while (exp > 0) {
		if (exp % 2 == 1) {
			res = mul_mod(res, b);
		}
		b = mul_mod(b, b);
		exp /= 2;
	}
	return mul_mod(a, res);
}

int main()
{
	int n, m, temp;
	long long x1, x2, x3, result;

	scanf("%d %d", &n, &m);  // 用标准scanf，兼容所有编译器

	// 确保m不大于n（组合数C(n,m)要求m≤n）
	if (m > n) 
	{
		printf("0\n");  // m>n时组合数为0
		return 0;
	}

	// 优化计算：C(n,m) = C(n, n-m)，选较小的数计算
	if (m > n - m) {
		m = n - m;
	}

	// 计算组合数公式：C(n,m) = n! / (m! * (n-m)!)
	x1 = fac(n);         // n!
	x2 = fac(m);         // m!
	x3 = fac(n - m);     // (n-m)!

	// 计算：(n! ) / (m! * (n-m)! ) mod MOD
	result = div_mod(x1, mul_mod(x2, x3));

	printf("%lld\n", result);
	return 0;
}