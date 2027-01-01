#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 3e5;
struct Music {
    int tm, vl;
} a[N + 5];
bool cmp(Music x, Music y) {
    if (x.vl != y.vl) return x.vl > y.vl;
    return x.tm > y.tm;
}
signed main() {
    #ifndef ONLINE_JUDGE
        const string FIO = "playlist";
        const string FI = FIO + ".in", FO = FIO + ".out";
        freopen(FI.data(), "r", stdin);
        freopen(FO.data(), "w", stdout);
    #endif
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i ++)
        cin >> a[i].tm >> a[i].vl;
    int ans = 0, sum = 0;
    sort(a + 1, a + n + 1, cmp);
    priority_queue<int, vector<int>, greater<int>> q;
    for (int i = 1; i <= n; i ++) {
        q.push(a[i - 1].tm);
        sum += a[i - 1].tm;
        while (q.size() > m - 1)
            sum -= q.top(), q.pop();
        ans = max(ans, (sum + a[i].tm) * a[i].vl);
    }
    cout << ans;
    return 0;
}