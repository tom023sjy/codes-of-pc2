#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2.5e5;
int a[N + 5], b[N + 5];
struct Node {
    int val, id;
};
bool operator < (Node x, Node y) {
    return x.val < y.val;
}
signed main() {
    int n;
    cin >> n;
    for (int i = 1; i <= n; i ++)
        cin >> a[i];
    for (int i = 1; i <= n; i ++)
        cin >> b[i];
    int sum = 0;
    priority_queue<Node> q;
    for (int i = 1; i <= n; i ++) {
        sum += a[i];
        if (sum - b[i] >= 0)
            q.push({b[i], i}), sum -= b[i];
        else if (!q.empty())
            if (q.top().val > b[i]) {
                sum += q.top().val;
                q.pop();
                q.push({b[i], i}), sum -= b[i];
            }
    }
    vector<int> ans;
    while (!q.empty()) {
        ans.push_back(q.top().id);
        q.pop();
    }
    sort(ans.begin(), ans.end());
    cout << ans.size() << endl;
    for (int val : ans)
        cout << val << " ";
    return 0;
}
