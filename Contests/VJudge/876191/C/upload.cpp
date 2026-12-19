#include <bits/stdc++.h>
#include <functional>
using namespace std;
#define int long long

int check(int a[], int n, int mid) {
    int ret = 0;
    for (int i = 1; i <= n; i ++)
        ret += max(0ll, a[i] - (i - 1) / mid);
    return ret;
}

const int N = 2e5;
int a[N + 5];
signed main() {
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i ++)
        cin >> a[i];
    sort(a + 1, a + n + 1, greater<int>());

    int _ = 0;
    for (int i = 1; i <= n; i ++)
        _ += a[i];
    if (_ < m) return puts("-1"), 0; // You can't do this
    
    int l = 1, r = n, ans;
    while (l <= r) {
        int mid = l + r >> 1;
        if (check(a, n, mid) >= m)
            ans = mid, r = mid - 1;
        else l = mid + 1;
    }
    cout << ans;
    return 0;
}
