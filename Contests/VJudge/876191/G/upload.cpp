#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5;
int opt[N + 5], val[N + 5];
signed main() {
    int n, m, ans = -9e18;
    cin >> n >> m;
    for (int i = 1; i <= n; i ++) 
        cin >> opt[i] >> val[i];
    priority_queue<int> q;
    int tot = m, now = 0;
    for (int i = n; i >= 1; i --)
        if (opt[i] == 1) {
            ans = max(ans, val[i] + now);
            tot --;
            if (tot < 0) break;
        }
        else {
            if (val[i] >= 0) now += val[i];
            else {
                q.push(val[i]);
                if (q.size() > tot) now += q.top(), q.pop();
            }
        }
    cout << ans;
    return 0;
}