#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5;
int a[N + 5], b[N + 5];
int find(int m, int val) {
	int l = 1, r = m, ans = 0;
	while (l <= r) {
		int mid = l + r >> 1;
		if (b[mid] > val)
			r = mid - 1;
		else l = mid + 1, ans = mid;
	}
	return ans;
}
int check(int n, int m, int qsum) {
	int ret = 0;
	for (int i = 1; i <= n; i ++) 
		ret += find(m, qsum - a[i]);
	return ret;
}
signed main() {
	int n, m, q;
	cin >> n >> m >> q;
	for (int i = 1; i <= n; i ++ )
		cin >> a[i];
	for (int i = 1; i <= m; i ++ )
		cin >> b[i];
	sort(b + 1, b + m + 1);
	int l = 0, r = 2e9, ans;
	while (l <= r) {
		int mid = l + r >> 1;
		if (check(n, m, mid) >= q)
			ans = mid, r = mid - 1;
		else l = mid + 1;
	}
	cout << ans;
	return 0;
}
