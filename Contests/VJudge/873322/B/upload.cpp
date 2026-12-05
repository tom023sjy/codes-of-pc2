#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5;
int a[N + 5], d[N + 5], g[N + 5];
int gcd(int a, int b) {
	if (b == 0) return a;
	return gcd(b, a % b);
}
signed main() {
	int n, T;
	cin >> n >> T;
	for (int i = 1; i <= n; i ++)
		cin >> a[i], a[i] = abs(a[i]);
	for (int i = 1; i <= n; i ++)
		d[i] = a[i] - a[i - 1], d[i] = abs(d[i]);
	for (int i = 2; i <= n; i ++)
		g[i] = gcd(g[i - 1], d[i]);
	while (T --) {
		int dx;
		cin >> dx;
		cout << gcd(g[n], a[1] + dx) << " ";
	}
	return 0;
}
