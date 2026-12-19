#include <bits/stdc++.h>
#include <functional>
using namespace std;
#define int long long
const int N = 2e5, M = 1e12;

int check(int a[], int b[], int n, int mid) {
    int sum = 0;
    for (int i = 1; i <= n; i ++) {
        assert(b[i] != 0);
        sum += max(0ll, a[i] - mid / b[i]);
    }
    return sum;
}

int a[N + 5], b[N + 5];
signed main() {
    int n, k;
    cin >> n >> k;
    for (int i = 1; i <= n; i ++)
        cin >> a[i];
    for (int i = 1; i <= n; i ++)
        cin >> b[i];
    sort(a + 1, a + n + 1);
    sort(b + 1, b + n + 1, greater<int>());
    int l = 0, r = M, ans;
    while (l <= r) {
        int mid = l + r >> 1;
        if (check(a, b, n, mid) <= k)
            ans = mid, r = mid - 1;
        else l = mid + 1;
    }
    cout << ans;
    return 0;
}
