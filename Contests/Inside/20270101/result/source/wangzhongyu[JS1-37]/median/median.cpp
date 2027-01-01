#include <bits/stdc++.h>
#define debug(x) cerr << #x << " " << x << '\n';

using namespace std;

typedef long long ll;
int need;

bool check(ll mid, vector<ll> &a, ll k) {
	int n = a.size();
	vector<ll> cand;
	int cnt = 0;
	for (int i = 0; i < n; i++) {
		if (a[i] >= mid) {  
			cnt++;
		} else {
			cand.push_back(a[i]);
		}
	}
	if (cnt >= need)
		return true;
	reverse(cand.begin(), cand.end());
	for (ll &x : cand) {
		if (mid - x <= k) {
			k -= mid - x;
			cnt++;
		}
		if (cnt >= need)
			return true;
	}
	return false;
}

void solve()
{
	int n;
	cin >> n;
	need = (n + 1) / 2;
	ll k;
	cin >> k;
	vector<ll> a(n);
	for (ll &x : a)
		cin >> x;
	sort(a.begin(), a.end());
	ll l = 0, r = 1e13, ans = 0;
	while (l <= r) {
		ll mid = l + (r - l) / 2;
		if (check(mid, a, k)) {
			ans = mid;
			l = mid + 1;
		} else 
			r = mid - 1;
	}
	cout << ans;
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	freopen("median.in", "r", stdin);
	freopen("median.out", "w", stdout);
	
	int T = 1;
	// cin >> T;
	while (T--)
		solve();
	
	return 0;
}
