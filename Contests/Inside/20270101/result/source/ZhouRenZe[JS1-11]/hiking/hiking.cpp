#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN = 1e3 + 7;
const int MAXM = 1e6 + 7;
const double INF = 1.0 * 1e6;
int n, m;
int a[MAXN], b[MAXN];
double dp[MAXN], sq[MAXM];
void init() {
	for (int i = 0; i < MAXM; i++) sq[i] = 1.0 * sqrt(1.0 * i);
	return;
}
bool check(double x) {
	for (int i = 0; i < MAXN; i++) dp[i] = -INF;
	//for (int i = 1; i <= n; i++) dp[i] = sq[abs(a[i] - m)] - b[i] * x;
	dp[0] = 0.0;
	for (int i = 1; i <= n; i++) {
		for (int j = 0; j < i; j++) {
			dp[i] = max(dp[i], dp[j] - 1.0 * sq[abs(a[i] - a[j] - m)] + 1.0 * b[i] * x);
			//if (i == 4 && j == 1) cerr << dp[i] << " " << j << " " << dp[j] << " " << a[i] << " " << a[j] << " " << b[i] << "\n";
			//if (i == 4 && j == 1) cerr << 1.0 * sqrt(abs(a[i] - a[j] - m)) << "\n";
			//if (i == 1) cerr << dp[i] << " " << 1.0 * sqrt(abs(a[i] - a[j] - m)) << " " << 1.0 * b[i] * x << "\n";
			//if (i == 1) cerr << a[i] << " " << a[j] << " " << m << " " << b[i] << "\n"; 
			//if (i == 1) cerr << abs(a[i] - a[j] - m) << "\n";
 		}
		//if (dp[i] >= 0.0) return true;
	}
	//cerr << "ok?" << "\n";
	//for (int i = 1; i <= n; i++) cerr << fixed << setprecision(3) << dp[i] << "\n";
	//cerr << "\n";
	if (dp[n] >= 0.0) return true;
	return false;
}
signed main() {
	freopen("hiking.in", "r", stdin);
	freopen("hiking.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
	init();
	double l = 0, r = INF, ans = 0;
	for (int i = 0; i < 70; i++) {
		double mid = (l + r) / 2;
		if (check(mid)) {
			r = mid;
			ans = mid;
		} else l = mid;
	}
	//cerr << check(0.03) << "\n";
	cout << fixed << setprecision(6) << ans << "\n";
	return 0;
}
/*
5 9
10 10
20 10
30 1
31 5
40 10
*/
// 0.097549
