#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5;
int a[N + 5], ll[N + 5], rr[N + 5];
int gcd(int a, int b) {
	if (b == 0) return a;
	return gcd(b, a % b);
}
signed main() {
	int n;
	cin >> n;
	for (int i = 1; i <= n; i ++)
		cin >> a[i];
	for (int i = 1; i <= n; i ++)
		ll[i] = gcd(a[i], ll[i - 1]);
	for (int i = n; i >= 1; i --)
		rr[i] = gcd(a[i], rr[i + 1]);
	int ans = 0;
	for (int i = 1; i <= n; i ++)
		ans = max(ans, gcd(ll[i - 1], rr[i + 1]));
	cout << ans;
	return 0;
}
