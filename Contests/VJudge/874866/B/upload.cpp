#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5;
struct Node {
    int l, r;
} a[N + 5];
bool cmp(Node x, Node y) {
    if (x.l != y.l) return x.l < y.l;
    return x.r < y.r;
}
signed main() {
    int n;
    cin >> n;
    a[0] = {-1, 0};
    for (int i = 1; i <= n; i ++) {
        int x, d;
        cin >> x >> d;
        a[i].l = x, a[i].r = x + d;
    }
    sort(a + 1, a + n + 1, cmp);
    int idx = 0, ans = 0;
    priority_queue<int, vector<int>, greater<int>> q;
    for (int T = 0; ; T ++) {
        if (q.empty()) {
            if (idx == n)
                break;
            T = a[++ idx].l;
            q.push(a[idx].r);
        }
        while (idx < n && a[idx + 1].l == T) q.push(a[++ idx].r);
        while (!q.empty() && q.top() < T) q.pop();
        if (!q.empty()) ans ++, q.pop();
    }
    cout << ans;
    return 0;
}
