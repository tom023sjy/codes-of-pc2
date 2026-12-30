#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1000, M = 10000;
struct Edge {
    int u, v, w;
} e[M + 5];
struct Node {
    int id, val;
};
vector<Node> g[N + 5];
int dis[N + 5];
int check(int n, int m, int lim) {
    for (int i = 1; i <= n; i ++)
        g[i].clear();
    memset(dis, 0x3f, sizeof dis);

    for (int i = 1; i <= m; i ++) {
        int w = e[i].w > lim;
        g[e[i].u].push_back({e[i].v, w});
        g[e[i].v].push_back({e[i].u, w});
    }

    deque<int> q;
    q.push_back(1);
    dis[1] = 0;
    while (!q.empty()) {
        int t = q.front();
        q.pop_front();
        for (Node nxt : g[t]) if (dis[nxt.id] > dis[t]) {
            dis[nxt.id] = dis[t] + nxt.val;
            if (nxt.val) q.push_back(nxt.id);
            else q.push_front(nxt.id);
        }
    }

    return dis[n];
}
signed main() {
    int n, m, kkk;
    cin >> n >> m >> kkk;
    for (int i = 1; i <= m; i ++)
        cin >> e[i].u >> e[i].v >> e[i].w;
    int l = 0, r = 1e6, ans = -1;
    while (l <= r) {
        int mid = l + r >> 1;
        if (check(n, m, mid) <= kkk)
            ans = mid, r = mid - 1;
        else l = mid + 1;
    }
    cout << ans;
    return 0;
}