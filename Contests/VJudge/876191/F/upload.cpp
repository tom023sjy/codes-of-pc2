#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5;
int a[N + 5];
void solve() {
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i ++)
        cin >> a[i];
    priority_queue<int> q;
    int now = 0;
    for (int i = 1; i <= n; i ++) {
        if (now >= a[i]) now -= a[i], q.push(a[i]);
        else if (!q.empty() && q.top() > a[i]) now += q.top(), q.pop(), now -= a[i], q.push(a[i]);
        now += m;
    }
    cout << q.size() << endl;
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
