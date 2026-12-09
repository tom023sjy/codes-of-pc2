#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9 + 7, N = 1e5;
int dp[N + 5];
int fp(int a, int b, int p) {
    int ret = 1;
    for (; b; b >>= 1, a = a * a % p)
        if (b & 1)
            ret = ret * a % p;
    return ret;
}
signed main() {
    int n, k;
    cin >> n >> k;
    for (int i = k; i >= 1; i --) {
        dp[i] = fp(k / i, n, mod);
        for (int j = i + i; j <= k; j += i)
            dp[i] -= dp[j], dp[i] += mod, dp[i] %= mod;
    }
    int sum = 0;
    for (int i = 1; i <= k; i ++)
        sum += dp[i] * i % mod, sum %= mod;
    cout << sum;
    return 0;
}
