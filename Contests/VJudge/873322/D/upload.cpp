#include <bits/stdc++.h>
using namespace std;
#define int long long
const int M = 1e7;
bool flag[M + 5];
int num[M + 5];
vector<int> primes;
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
inline void solve() {
	int x, y;
	scanf("%lld%lld", &x, &y);
	if (x < y) swap(x, y);
	if (x - y == 1) return puts("-1"), void();
    int nn = x - y, ans = 9e18;
    while (nn != 1) {
        int p = num[nn];
        int k = (p - (x % p)) % p;
        ans = min(ans, k);
        while (nn % p == 0) nn /= p;
    }
	printf("%lld\n", ans);
}
signed main() {
	int T;
	scanf("%lld", &T);
	init();
	while (T --) 
		solve();
	return 0;
}