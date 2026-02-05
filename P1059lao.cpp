#include <bits/stdc++.h>
using namespace std;
const int N = 1e7 + 1;int k = 0;long long sum;
long long n , a[N];
int main()
{
	scanf("%d",&n);
	for (int i = 1;i <= n; i++)
	{
		scanf("%d" , &k);
		a[k]++;
	}
	for (int i = 1;i <= 1001; i++)
	{
		if (a[i])sum++;
	}cout << sum << "\n";
	for (int i = 1;i <= 1001; i++)
	{
	    if (a[i])cout << i << " ";
	}
	return 0;
}