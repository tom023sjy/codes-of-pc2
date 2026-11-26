#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5;
int x[N + 5], y[N + 5], p[N + 5];
signed main() {
	int n, m;
	cin >> n >> m;
	for (int i = 1; i <= n; i ++)
		cin >> x[i] >> y[i];
	int minn = x[1] + y[1];
	for (int i = 1; i <= n; i ++)
		minn = min(minn, x[i] + y[i]);
	memcpy(p, x, sizeof x);
	sort(p + 1, p + n + 1);
	int cost = 0, ans = 0;
	for (int i = 0; i <= n; i ++) {
		cost += p[i];
		if (cost > m) break;
		// Another, choose minn * k
		ans = max(ans, i + (m - cost) / minn * 2);
	}
	cout << ans;
    return 0;
}