#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN = 3e5 + 7;
struct node {
	int a, b;
	bool operator < (const node &t)const {
		return b < t.b;
	}
} w[MAXN];
int n, k, sum, ans;
priority_queue<int, vector<int>, greater<int> > q;
signed main() {
	freopen("playlist.in", "r", stdin);
	freopen("playlist.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> n >> k;
	for (int i = 1; i <= n; i++) cin >> w[i].a >> w[i].b;
	sort(w + 1, w + n + 1);
	for (int i = n; i >= 1; i--) {
		ans = max(ans, (sum + w[i].a) * w[i].b);
		sum += w[i].a;
		q.push(w[i].a);
		if (q.size() > k - 1) {
			sum -= q.top();
			q.pop();
		}
	}
	cout << ans << "\n";
	return 0;
}
/*
4 3
4 7
15 1
3 6
6 8
*/
// 78
