#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5;
struct Node {
	int w, s;
} a[N + 5];
int s[N + 5];
bool cmp(Node x, Node y) {
	return x.s + x.w < y.s + y.w;
}
signed main() {
	int n;
	cin >> n;
	for (int i = 1; i <= n; i ++)
		cin >> a[i].w >> a[i].s;
	sort(a + 1, a + n + 1, cmp);
	for (int i = 1; i <= n; i ++)
		s[i] = s[i - 1] + a[i].w;
	int ans = -9e18;
	for (int i = 1; i <= n; i ++) 
		ans = max(ans, s[i - 1] - a[i].s);
	cout << ans;
	return 0;
}
