#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN = 2e5 + 7;
const int INF = 2e18 + 7;
int n, k, l, r, ans;
int a[MAXN];
bool check(int x) {
	int m = (n + 1) / 2;
	int z = max(x, a[m - 1]), cnt = 0;
	for (int i = m; i <= n; i++) {
		cnt += max(z - a[i], 0LL);
		if (cnt > k) return false;
	}
	if (cnt > k) return false;
	return true; 
}
signed main() {
	freopen("median.in", "r", stdin);
	freopen("median.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> n >> k;
	for (int i = 1; i <= n; i++) cin >> a[i];
	sort(a + 1, a + n + 1);
	l = 0, r = INF;
	while (l <= r) {
		int mid = (l + r) / 2;
		if (check(mid)) {
			ans = mid;
			l = mid + 1;
		} else r = mid - 1;
	}
	cout << ans << "\n";
	return 0;
}
/*
5 5
1 2 1 1 1
*/
// 3
