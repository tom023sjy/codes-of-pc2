#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN = 2e3 + 7;
const int INF = 2e18;
int n, l, r, ans;
int t[MAXN], cnt[MAXN];
int a[MAXN * MAXN];
signed main() {
	freopen("kitchen.in", "r", stdin);
	freopen("kitchen.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> t[i];
	sort(t + 1, t + n + 1);
	//cerr << "\n";
	//for (int i = 1; i <= n; i++) cerr << t[i] << " ";
	//cerr << "\n" << "\n";
	for (int i = 1; i <= n; i++) {
		/*if (i == 52) {
			for (int i = 1; i <= n; i++) cerr << a[i] << " ";
			cerr << "\n" << "\n";
		}*/
		cnt[t[i]]++;
		if (cnt[t[i]] == 1) {
			for (int j = t[i]; ; j++) {
				if (!a[j]) {
					l = r = j;
					a[j] = t[i];
					ans += abs(j - t[i]);
					break;
				}
			}
		} else {
			int x = 0, y = 0, id = t[i];
			//if (i == 52) cerr << l << " " << r << "\n";
			for (int j = l - 1; j >= 0; j--) {
				if (!j) {
					x = INF;
					break;
				}
				x += abs(j - id);
				if (!a[j]) break;
				id = a[j];
				//a[j] = t[i];
				x -= abs(j - id);
			}
			y = abs(r + 1 - t[i]);
			if (x <= y) {
				ans += x;
				l--;
				id = t[i];
				for (int j = l; j >= 1; j--) {
					if (!a[j]) {
						a[j] = id;
						break;
					}
					swap(a[j], id);
					//if (i == 52) cerr << id << " " << a[j] << "\n";
				}
			} else {
				ans += y;
				r++;
				a[r] = t[i];
			}
			//if (i == 2) cerr << x << " " << y << "\n";
		}
		/*if (i == 52) {
			for (int i = 1; i <= 100; i++) cerr << a[i] << " ";
			cerr << "\n" << "\n";
		}*/
	}
	//cerr << "\n";
	//for (int i = 1; i <= 100; i++) cerr << a[i] << " ";
	//cerr << "\n" << "\n";
	cout << ans << "\n";
	return 0;
}
/*
6
4 2 4 4 5 2
*/
// 4
/*

80
79 76 75 49 6 48 20 20 77 50 48 51 20 52 4 24 6 5 3 7 22 76 20 79 23 50 52 51 20 79 20 3 51 75 75 24 4 51 76 7 50 79 22 76 75 52 76 22 23 21 6 79 23 50 6 6 5 75 52 3 76 50 79 4 48 21 3 79 23 4 5 75 24 51 24 50 51 7 23 6
*/
// 438
