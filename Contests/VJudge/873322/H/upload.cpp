#include <bits/stdc++.h>
using namespace std;
#define int long long
bool solve(int n, int x) {
    while (n % x == 0) n /= x;
    return n % x == 1;
}
signed main() {
    int n, ans = 0;
    cin >> n;
    for (int i = 2; i * i <= n; i ++)
        ans += solve(n, i);
    int maxid = sqrt(n) + 1;
    for (int i = 1; i * i < n; i ++) {
        if ((n - 1) % i) continue;
        if ((n - 1) / i >= maxid) ans ++;
    }
    ans ++;
    cout << ans;
    return 0;
}
