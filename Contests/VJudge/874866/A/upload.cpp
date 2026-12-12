#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5;
struct Node {
	int l, r;
} a[N + 5];
bool cmp(Node x, Node y) {
	if (x.r != y.r) return x.r < y.r;
	return x.l < y.l;
}
signed main() {
	int n;
	cin >> n;
	for (int i = 1; i <= n; i ++) {
		int x, w;
		cin >> x >> w;
		a[i].l = x - w;
		a[i].r = x + w;
	}
	sort(a + 1, a + n + 1, cmp);
	int rr = -9e18, cnt = 0;
	for (int i = 1; i <= n; i ++)
		if (a[i].l >= rr)
			cnt ++, rr = a[i].r;
	cout << cnt;
	return 0;
}
