#include <bits/stdc++.h>
using namespace std;
#define int long long
#define eps 1e-5
const int N = 200;
int v[N + 5], c[N + 5];
double s[N + 5];
bool check(int n, int m, double mid) {
    for (int i = 1; i <= n; i ++)
        s[i] = mid * c[i] - v[i];
    sort(s + 1, s + n + 1);
    double sum = 0;
    for (int i = 1; i <= m; i ++)
        sum += s[i];
    return sum <= 0;
}
signed main() {
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i ++)
        cin >> v[i];
    for (int i = 1; i <= n; i ++)
        cin >> c[i];
    double l = 0, r = 1000, ans;
    while (r - l > eps) {
        double mid = (l + r) / 2;
        if (check(n, m, mid))
            ans = mid, l = mid;
        else r = mid;
    }
    ans *= 1e3;
    ans = round(ans);
    ans /= 1e3;
    printf("%.3lf", ans);
    return 0;
}