#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, num;
int t[2010];
bool A = 1, B = 1;
map<int, int> mp;

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("kitchen.in", "r", stdin);
	freopen("kitchen.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; i++)
	{
		cin >> t[i];
		num = t[i];
		if (t[i] != t[i-1] && i != 1)
		{
			B = 0;
		}
		mp[t[i]]++;
		if (mp[t[i]] == 2)
		{
			A = 0;
		}
	}
	sort(t+1, t+n+1);
	if (n <= 8)
	{
		int a[20], mi = 1e9+9;
		for (int i = 0; i < (1 << (2 * n)); i++)
		{
			int _ = i, j = 0, sz = 0, ans = 0;
			while (_)
			{
				j++;
				if (_ & 1)
				{
					a[++sz] = j;
				}
				_ >>= 1;
			}
			if (sz != n)
			{
				continue;
			}
			for (int i = 1; i <= n; i++)
			{
				ans += abs(a[i] - t[i]);
			}
			mi = min(ans, mi);
		}
		cout << mi;
	}
	else if (A)
	{
		cout << "0\n";
	}
	else if (B)
	{
		if (num > n / 2)
		{
			if (n & 1)
			{
				cout << (n / 2) * (n / 2 + 1);
			}
			else
			{
				cout << (n / 2) * (n / 2);
			}
		}
		else
		{
			int ans = 0;
			for (int i = 1; i <= n; i++)
			{
				ans += abs(num - i);
			}
			cout << ans;
		}
	}
	else
	{
		int ans = 0;
		for (auto i : mp)
		{
			if (i.second > 1)
			{
				ans ++;
			}
		}
		cout << ans;
	}
	return 0;
}
