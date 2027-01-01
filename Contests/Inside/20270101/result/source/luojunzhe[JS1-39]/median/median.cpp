#include <bits/stdc++.h>
using namespace std;
#define int long long
int a[200005], b[200005];
int n, m, k;
bool check(int g)
{
	int f = b[1] + g;
	int sum = 0;
	for(int i = 2; i <= m; i++)
	{
		sum += max(0ll, (f - b[i]));
	}
	if(sum > k - g) return 0;
	return 1;
}
signed main()
{
	freopen("median.in", "r", stdin);
	freopen("median.out", "w", stdout);
	cin>>n>>k;
	for(int i = 1; i <= n; i++)
	{
		cin>>a[i];
	}
	sort(a + 1, a + n + 1);
	int cur = 0;
	for(int i = (n + 1) / 2; i <= n; i++)
	{
		b[++cur] = a[i];
	}
	m = cur;
	int l = 0, r = k;
	while(l < r - 1)
	{
		int mid = (l + r) / 2;
		if(check(mid)) l = mid;
		else r = mid;
	}
	if(check(r)) cout<<b[1] + r;
	else cout<<b[1] + l;
	return 0;
}
