#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5;
int a[N + 5], now[N + 5];

bool check(int n, int x) {
    for (int i = 1; i <= n; i ++)
        now[i] = a[i];
    for (int i = n; i >= 3; i --) {
        if (now[i] < x) return 0;
        int d = min(a[i], now[i] - x) / 3;
        now[i] -= d * 3, now[i - 1] += d, now[i - 2] += 2 * d;
    }
    return now[1] >= x && now[2] >= x;
}

void solve() {
    int n;
    cin >> n;
    for (int i = 1; i <= n; i ++) 
        cin >> a[i];
    int l = 1, r = *max_element(a + 1, a + n + 1), ans;
    while (l <= r) {
        int mid = l + r >> 1;
        if (check(n, mid))
            ans = mid, l = mid + 1;
        else r = mid - 1;
    }
    cout << ans << endl;
}
signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T;
    cin >> T;
    while (T --)
        solve();
    return 0;
}