#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5;
int a[N + 5];
bool check(int n, int m, int mid) {
    int sum = 0;
    for (int i = n + 1 >> 1; i <= n; i ++) 
        if (a[i] < mid) 
            sum += mid - a[i];
    return sum <= m;
}
signed main() {
    #ifndef ONLINE_JUDGE
        freopen("median.in", "r", stdin);
        freopen("median.out", "w", stdout);
    #endif
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i ++)
        cin >> a[i];
    sort(a + 1, a + n + 1);
    int l = 0, r = 1e13, ans = 0;
    while (l <= r) {
        int mid = l + r >> 1;
        if (check(n, m, mid)) 
            ans = mid, l = mid + 1;
        else r = mid - 1;
    }
    cout << ans;
    return 0;
}