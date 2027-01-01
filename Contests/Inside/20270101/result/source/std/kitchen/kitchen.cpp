#include <cstdio>
#include <iostream>
#include <algorithm>
#include <cstdlib>
using namespace std;

const int N = 2005;
const int INF = 1e9;
int n, t[N];
int dp[N][N * 2];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("kitchen.in", "r", stdin);
    freopen("kitchen.out", "w", stdout);
    cin >> n;
    for (int i = 1; i <= n; ++i) cin >> t[i];
    sort(t + 1, t + n + 1);
    int M = 2 * n;
    for (int j = 0; j <= M; ++j) dp[0][j] = 0;
    for (int i = 1; i <= n; ++i) {
        dp[i][0] = INF;
        for (int j = 1; j <= M; ++j) {
            dp[i][j] = dp[i][j - 1];
            if (dp[i - 1][j - 1] < INF) {
                int cand = dp[i - 1][j - 1] + abs(j - t[i]);
                if (cand < dp[i][j]) dp[i][j] = cand;
            }
        }
    }
    cout << dp[n][M] << '\n';
    return 0;
}
