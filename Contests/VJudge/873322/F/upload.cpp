#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 500;
int a[N + 5], p[N + 5], n;
int calc(int inp) {
    for (int i = 1; i <= n; i ++)
        p[i] = a[i] % inp;
    sort(p + 1, p + n + 1);
    int ret = 0;
    int l = 1, r = n;
    while (l <= r) {
        while (l <= n && p[l] % inp == 0) l ++;
        while (r && p[r] % inp == 0) r --;
        int opc = min(p[l] % inp, inp - p[r] % inp);
        ret += opc;
        p[l] -= opc, p[r] += opc;
    }
    return ret;
}
signed main() {
    int k;
    cin >> n >> k;
    for (int i = 1; i <= n; i ++)
        cin >> a[i];
    int sum = 0;
    for (int i = 1; i <= n; i ++)
        sum += a[i];
    int ans = 0;
    for (int i = 1; i * i <= sum; i ++) {
        if (sum % i) continue;
        if (calc(i) <= k) ans = max(ans, i);
        if (calc(sum / i) <= k) ans = max(ans, sum / i); 
    }
    cout << ans;
    return 0;
}
