#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, k, mx = 0, sum = 0;
priority_queue<int> pq;
struct music
{
	int t, b;
}a[300010];

bool cmp(music m1, music m2)
{
	if (m1.b == m2.b)
	{
		return m1.t < m2.t;
	}
	return m1.b < m2.b;
}

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("playlist.in", "r", stdin);
	freopen("playlist.out", "w", stdout);
	cin >> n >> k;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i].t >> a[i].b;
	}
	sort(a+1, a+n+1, cmp);
//	for (int i = 1; i <= n; i++)
//	{
//		cout << a[i].t << " " << a[i].b << "\n";
//	}
	for (int i = n; i > n-k; i--)
	{
		sum += a[i].t;
		pq.push(-a[i].t);
		mx = max(mx, a[i].b * sum);
	}
	for (int i = n - k; i > 0; i--)
	{
		sum += a[i].t;
		pq.push(-a[i].t);
//		cout << pq.top();
		sum += pq.top();
		pq.pop();
//		printf(" %lld %lld %lld\n", a[i].b, sum, a[i].b * sum);
		mx = max(mx, a[i].b * sum);
	}
	cout << mx;
	return 0;
}
