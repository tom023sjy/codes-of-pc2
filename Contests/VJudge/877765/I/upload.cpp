#include <bits/stdc++.h>
using namespace std;
#define int long long
#define eps 1e-6
const int N = 250, M = 1000;
int w[N + 5], v[N + 5];
double s[N + 5], dp[N + 5][M + 5];
bool check(int n, int m, double mid) {
    for (int i = 1; i <= n; i ++)
        s[i] = v[i] - mid * w[i];
    for (int i = 0; i <= n; i ++)
        dp[i][0] = 0;
    for (int i = 0; i <= n; i ++)
        for (int j = 1; j <= m; j ++) 
            dp[i][j] = -9e18;
    for (int i = 0; i < n; i ++)
        for (int j = 0; j <= m; j ++) {
            dp[i + 1][j] = max(dp[i + 1][j], dp[i][j]);
            int upw = min(j + w[i + 1], m);
            dp[i + 1][upw] = max(dp[i + 1][upw], dp[i][j] + s[i + 1]);
        }
    return dp[n][m] >= 0;
}
signed main() {
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i ++)
        cin >> w[i] >> v[i];
    double l = 0, r = 25e4, ans = -1;
    while (l + eps <= r) {
        double mid = (l + r) / 2;
        if (check(n, m, mid))
            ans = mid, l = mid;
        else r = mid;
    }
    printf("%lld", (int)(ans * 1e3));
    return 0;
}