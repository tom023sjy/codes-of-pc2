#include <bits/stdc++.h>
using namespace std;
#define int long long
const int P = 10, N = 5000;
int p[P + 5], dis[N + 5];
struct Node {
    int idx, col;
};
vector<Node> g[N + 5];
int bfs(int n, int stat) {
    memset(dis, 0x3f, sizeof dis);
    queue<int> q;
    q.push(1);
    dis[1] = 0;
    while (!q.empty()) {
        int t = q.front();
        q.pop();
        for (Node e : g[t])
            if (stat >> e.col - 1 & 1) 
                if (dis[e.idx] > dis[t] + 1) {
                    dis[e.idx] = dis[t] + 1;
                    q.push(e.idx);
                }
    }
    return dis[n];
}
bool check(int now, int stat) {
    int req = 0;
    for (int i = 0; i < 8; i ++)
        if (stat >> i & 1)
            req += p[i + 1];
    return req <= now;
}
signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int n, m, kkk;
    cin >> n >> m >> kkk;
    for (int i = 1; i <= 8; i ++)
        cin >> p[i];
    for (int i = 1; i <= m; i ++) {
        int u, v, c;
        cin >> u >> v >> c;
        g[u].push_back({v, c});
        g[v].push_back({u, c});
    }
    int ans = 9e18;
    for (int i = 1; i <= 255; i ++) 
        if (check(kkk, i))
            ans = min(ans, bfs(n, i));
    if (ans > n)
        puts("-1");
    else cout << ans;
    return 0;
}
