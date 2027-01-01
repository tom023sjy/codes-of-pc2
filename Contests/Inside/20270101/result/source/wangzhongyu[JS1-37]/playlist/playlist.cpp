#include <bits/stdc++.h>
#define debug(x) cerr << #x << " " << x << '\n';

using namespace std;

typedef long long ll;

int n, k;
vector<pair<ll, ll>> music; // {b, t} sorted by b
vector<ll> sum;

bool check(ll mid) {
	for (int i = 1; i <= n; i++) {
		if (sum[i] * music[i].first >= mid) {
			return true;
		}
	}
	return false;
}

void solve()
{
	cin >> n >> k;
	music.resize(n);
	sum.resize(n + 1);
	for (int i = 0; i < n; i++) {
		ll t, b;
		cin >> t >> b;
		music[i] = {b, t};
	}
	sort(music.begin(), music.end()); 
	priority_queue<ll> q;
	for (int i = n - 1; i >= 0; i--) {
		if (q.empty() || n - i <= k) {
			q.push(-music[i].second);
			sum[i] = sum[i + 1] + music[i].second;
			continue;
		}
		if (music[i].second > -q.top()) {
			sum[i] = sum[i + 1] + music[i].second + q.top();
			q.pop();
			q.push(-music[i].second); 
		} else sum[i] = sum[i + 1]; 
	}
	ll l = 0, r = 1e18, ans = 0;
	while (l <= r) {
		ll mid = l + (r - l) / 2;
		if (check(mid)) {
			l = mid + 1;
			ans = mid;
		} else 
			r = mid - 1;
	}
	cout << ans; 
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	freopen("playlist.in", "r", stdin);
	freopen("playlist.out", "w", stdout);
	
	int T = 1;
	// cin >> T;
	while (T--)
		solve();
	
	return 0;
}
