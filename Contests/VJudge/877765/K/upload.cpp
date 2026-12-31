#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5;
int a[N + 5], b[N + 5];
bool check(int n, int mg, int req) {
    int sum = 0;
    for (int i = 1; i <= n; i ++) {
        if (req > (mg + b[i]) / a[i]) return 0;
        sum += max(0ll, req * a[i] - b[i]);
    }
    return sum <= mg;
}
signed main() {
    int n, mg;
    cin >> n >> mg;
    for (int i = 1; i <= n; i ++)
        cin >> a[i];
    for (int i = 1; i <= n; i ++)
        cin >> b[i];
    int l = 0, r = 1e15, ans = 0;
    while (l <= r) {
        int mid = l + r >> 1;
        if (check(n, mg, mid))
            ans = mid, l = mid + 1;
        else r = mid - 1;
    }
    cout << ans;
    return 0;
}
