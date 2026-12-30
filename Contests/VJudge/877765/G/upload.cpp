#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5;
int a[N + 5], s[N + 5];
bool check(int n, int m, int mid) {
    memset(s, 0, sizeof s);
    for (int i = 1; i <= n; i ++)
        s[i] = s[i - 1] + a[i] - mid;
    int minn = 9e18;
    for (int i = m; i <= n; i ++) {
        minn = min(minn, s[i - m]);
        if (s[i] >= minn) return 1;
    }
    return 0;
}
signed main() {
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i ++)
        cin >> a[i], a[i] *= 1e3;
    int l = 0, r = 2e3 * 1e5 * 1e3, ans;
    while (l <= r) {
        int mid = l + r >> 1;
        if (check(n, m, mid)) 
            ans = mid, l = mid + 1;
        else r = mid - 1;
    }
    cout << ans;
    return 0;
}
