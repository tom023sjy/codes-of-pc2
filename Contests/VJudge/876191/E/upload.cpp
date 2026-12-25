#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5;
int a[N + 5];
bool check(int n, int m, int mid) {
    int sum = 0;
    for (int i = 1; i <= n; i ++)
        sum += min(a[i], mid);
    return sum / m >= mid;
}
signed main() {
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i ++)
        cin >> a[i];
    int l = 1, r = 2e17, ans;
    while (l <= r) {
        int mid = l + r >> 1;
        if (check(n, m, mid)) 
            ans = mid, l = mid + 1;
        else r = mid - 1;
    }
    cout << ans;
    return 0;
}
