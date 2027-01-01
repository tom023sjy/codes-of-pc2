#include <bits/stdc++.h>
using namespace std;
long long n, k, med, add = 0;
long long a[200010];

bool check(long long mid)
{
	add = 0;
//	cout << mid << ": ";
	for (int i = med; i <= n && a[i] <= mid; i++)
	{
		add += mid - a[i];
//		cout << a[i] << " ";
	}
//	cout << "\n";
	return add <= k;
}

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("median.in", "r", stdin);
	freopen("median.out", "w", stdout);
	cin >> n >> k;
	med = (n + 1) >> 1;
	for (long long i = 1; i <= n; i++)
	{
		cin >> a[i];
	}
	sort(a+1, a+n+1);
	for (int i = med; i <= n; i++)
	{
		add += a[i];
	}
	long long l = a[med], r = a[med] + k, ans = 0;
	while (l <= r)
	{
		long long mid = (l + r) >> 1;
		if (check(mid))
		{
			l = mid + 1;
			ans = mid;
//			cout << mid << "$\n";
		}
		else
		{
			r = mid - 1;
//			cout << mid << "*\n";
		}
	}
	cout << ans;
	return 0;
}
/*
5 5
1 2 1 1 1
*/
