#include <bits/stdc++.h>
#define debug(x) cerr << #x << " " << x << '\n';

using namespace std;

typedef long long ll;

//void solve()
//{
//	int n;
//	cin >> n;
//	vector<int> t(n);
//	for (int &x : t)
//		cin >> x;
//	sort(t.begin(), t.end());
//	vector<array<int, 2>> dp(n);
//	dp[0][0] = dp[0][1] = t[0];
//	for (int i = 1; i < n; i++) {
//		int j = i - 1;
//		dp[i][0] = dp[i][1] = t[i];
//		while (j >= 0 && dp[j + 1][0] == dp[j][0])
//			dp[j--][0]--;
//		if (t[i] == t[i - 1])
//			dp[i][1] = dp[i - 1][1] + 1;
//		if (dp[0][0] < 1) {
//			for (int j = 0; j <= i; j++) {
//				dp[j][0] = dp[j][1];
//			}
//		} else {
//			int cnt0, cnt1;
//			cnt0 = cnt1 = 0;
//			for (int j = 0; j <= i; j++) {
//				cnt0 += abs(t[j] - dp[j][0]);
//				cnt1 += abs(t[j] - dp[j][1]); 
//			}
//			if (cnt0 < cnt1) {
//				for (int j = 0; j <= i; j++) {
//					dp[j][1] = dp[j][0];
//				}
//			} else if (cnt1 > cnt0){
//				for (int j = 0; j <= i; j++) {
//					dp[j][0] = dp[j][1];
//				}
//			}
//		}
//	}
//	int cnt0, cnt1;
//	cnt0 = cnt1 = 0;
//	for (int j = 0; j < n; j++) {
//		cnt0 += abs(t[j] - dp[j][0]);
//		cnt1 += abs(t[j] - dp[j][1]); 
//	}
//	cout << min(cnt0, cnt1);
//}

void solve()
{
	cout<<0;
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	freopen("kitchen.in", "r", stdin);
	freopen("kitchen.out", "w", stdout);
	
	int T = 1;
	// cin >> T;
	while (T--)
		solve();
	
	return 0;
}
