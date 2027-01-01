#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, l;
int x[1010], b[1010];

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("hiking.in", "r", stdin);
	freopen("hiking.out", "w", stdout);
	cin >> n >> l;
	for (int i = 1; i <= n; i++)
	{
		cin >> x[i] >> b[i];
	}
	if (n <= 18)
	{
		int st[20];
		double mi = 1e9+0.9;
		for (int i = 0; i < (1 << (n-1)); i++)
		{
//			clog << i << ": ";
			int _ = i, sz = 0, j = 0, div = 0;
			double ans = 0;
			while (_)
			{
				j++;
				if (_ & 1)
				{
					st[++sz] = j;
//					clog << j << " ";
				}
				_ >>= 1;
			}
//			clog << n << " ;ans: ";
			st[++sz] = n;
			int lst = 0;
			for (int j = 1; j <= sz; j++)
			{
				ans += sqrt(1.0 * abs(x[st[j]] - lst - l));
				lst = x[st[j]];
				div += b[st[j]];
			}
//			clog << 1.0 * ans / div << endl;
			mi = min(mi, 1.0 * ans / div);
		}
		printf("%.6f", mi);
	}
	else
	{
		double ans = 0.0000000000000000000;
		int div = 000000000000, lst = 000000;
		for (int i = 1; i <= n; i++)
		{
			ans += sqrt(1.0 * abs(x[i] - lst - l));
			lst = x[i];
			div += b[i];
		}
		printf("%.6f", ans / div);
	}
	return 0;
}
