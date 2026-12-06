#include <bits/stdc++.h>
using namespace std;
#define int long long
const int M = 1e7, mod = 1e9 + 7;
bool flag[M + 5];
int num[M + 5];
vector<int> primes, ans1, ans2;
void init() {
	memset(flag, 1, sizeof flag);
	flag[0] = flag[1] = 0;
	for (int i = 2; i <= M; i ++) {
		if (flag[i])
			primes.push_back(i), num[i] = i;
		for (int val : primes) {
			if (i * val > M) break;
			flag[i * val] = 0;
			num[i * val] = val;
			if (i % val == 0)
				break;
		}
	}
}
int fp(int a, int b, int p) {
    int ret = 1;
    for (; b; b >>= 1, a = a * a % p)
        if (b & 1)
            ret = ret * a % p;
    return ret;
}
void solve() {
    int x;
    cin >> x;
    map<int, int> mp;
    while (x > 1) {
        int k = num[x];
        while (x % k == 0)
            x /= k, mp[k] ++;
    }
    if (mp.size() == 1)
        return ans1.push_back(-1), ans2.push_back(-1), void();
    int v1 = 1, v2 = 1;
    for (auto val : mp) {
        if (v1 == 1)
            v1 *= fp(val.first, val.second, mod);
        else v2 *= fp(val.first, val.second, mod);
    }
    ans1.push_back(v1), ans2.push_back(v2);
}
signed main() {
    init();
    int T;
    cin >> T;
    while (T --)
        solve();
    for (int v : ans1)
        cout << v << " ";
    cout << endl;
    for (int v : ans2)
        cout << v << " ";
    return 0;
}
