#include <bits/stdc++.h>
#define debug(x) cerr << #x << " " << x << '\n';

using namespace std;

typedef long long ll;

int n, l;
vector<pair<int, int>> a;
const int sqrtt = 1e6;
long double sqr[sqrtt + 5];

bool check(long double mid)
{
	vector<long double> dp(n + 1, -1e12);
	dp[0] = 0;
	for (int i = 1; i <= n; i++) {
		for (int j = 0; j < i; j++) {
			dp[i] = max(dp[i], dp[j] 
			+ mid * a[i].second - sqr[abs(a[i].first - a[j].first - l)]);
		}
	}
	return dp[n] >= 0;
}

void solve()
{
	cin >> n >> l;
	a.resize(n + 1);
	for (int i = 1; i <= n; i++) {
		int x, b;
		cin >> x >> b;
		a[i] = {x, b};
	}
	for (int i = 1; i <= sqrtt; i++)
		sqr[i] = sqrt(i);
	long double l = 0, r = 1e10, ans = 1e10;
	for (int it = 0; it < 64; it++) {
		long double mid = (l + r) / 2;
		if (check(mid)) {
			r = mid;
			ans = mid;
		} else l = mid;
	}
	cout << fixed << setprecision(6) << ans;
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	freopen("hiking.in", "r", stdin);
	freopen("hiking.out", "w", stdout);
	
	int T = 1;
	// cin >> T;
	while (T--)
		solve();
	
	return 0;
}
