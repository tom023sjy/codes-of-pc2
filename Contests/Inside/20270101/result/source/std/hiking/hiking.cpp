#include <cstdio>
#include <iostream>
#include <iomanip>
#include <cmath>
#include <algorithm>
using namespace std;

const int N = 1005;
int n;
double L, x[N], b[N];
double sq[N][N], dp[N];

bool check(double mid) {
    dp[0] = 0.0;
    for (int i = 1; i <= n; ++i) {
        double best = 1e100;
        for (int j = 0; j < i; ++j) {
            double v = dp[j] + sq[j][i];
            if (v < best) best = v;
        }
        dp[i] = best - mid * b[i];
    }
    return dp[n] <= 0.0;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("hiking.in", "r", stdin);
    freopen("hiking.out", "w", stdout);
    cin >> n >> L;
    x[0] = 0.0;
    for (int i = 1; i <= n; ++i) cin >> x[i] >> b[i];
    for (int j = 0; j < n; ++j) {
        for (int i = j + 1; i <= n; ++i) {
            sq[j][i] = sqrt(fabs((x[i] - x[j]) - L));
        }
    }
    double l = 0.0, r = sq[0][n] / b[n] + 1.0;
    for (int it = 0; it < 60; ++it) {
        double mid = (l + r) * 0.5;
        if (check(mid)) r = mid;
        else l = mid;
    }
    cout << fixed << setprecision(6) << r << '\n';
    return 0;
}
