#include <bits/stdc++.h>
using namespace std;
#define int long long
struct S
{
	int t, b, s;
} a[300005];
bool cmp1(S x, S y)
{
	return x.t > y.t;
}
bool cmp2(S x, S y)
{
	return x.b > y.b;
}
bool cmp3(S x, S y)
{
	return x.s > y.s;
}
int sum, maxn;
int f(int a, int b)
{
	if(b < maxn)
	{
		return a * b - sum * (maxn - b);
	}
	return a * maxn;
}
signed main()
{
	freopen("playlist.in", "r", stdin);
	freopen("playlist.out", "w", stdout);
	int n, k;
	cin>>n>>k;
	bool flag1 = 1, flag2 = 1;
	for(int i = 1; i <= n; i++)
	{
		cin>>a[i].t>>a[i].b;
		a[i].s = a[i].t * a[i].b;
	}
	for(int i = 2; i <= n; i++)
	{
		if(a[i].t != a[1].t) flag1 = 0;
		if(a[i].b != a[1].b) flag2 = 0;
	}
	if(k == 1)
	{
		int maxn = 0;
		for(int i = 1; i <= n; i++)
		{
			maxn = max(maxn, a[i].t * a[i].b);
		}
		cout<<maxn;
	}
	if(flag2)
	{
		sort(a + 1, a + n + 1, cmp1);
		int sum = 0;
		for(int i = 1; i <= k; i++)
		{
			sum += a[i].t;
		}
		cout<<sum * a[1].b;
	}
	if(flag1)
	{
		sort(a + 1, a + n + 1, cmp2);
		int maxn = 0;
		for(int i = 1; i <= k; i++)
		{
			maxn = max(maxn, i * a[1].t * a[i].b);
		}
		cout<<maxn;
	}//30pts
	return 0; 
//	sort(a + 1, a + n + 1, cmp3);
//	sum = a[1].t, maxn = a[1].b;
}
