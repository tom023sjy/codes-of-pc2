#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e4, M = 5e4;
int cst[N + 5];
struct Edge {
	int u, v, w;
} a[M + 5];

struct Node {
    int id, w;
};
vector<Node> g[N + 5];
bool operator > (Node x, Node y) {
    return x.w > y.w;
}
int dis[N + 5];
bool vis[N + 5];
void dijkstra(int s) {
    priority_queue<Node, vector<Node>, greater<Node>> q;
    memset(dis, 0x3f, sizeof dis);
    memset(vis, 0, sizeof vis);
    q.push({s, 0});
    dis[s] = 0;
    while (!q.empty()) {
        Node t = q.top();
        q.pop();
        if (vis[t.id]) continue;
        vis[t.id] = 1;
        for (Node nxt : g[t.id])
            if (dis[nxt.id] > dis[t.id] + nxt.w) {
                dis[nxt.id] = dis[t.id] + nxt.w;
                q.push({nxt.id, dis[nxt.id]});
            }
    }
}

bool check(int n, int m, int cmax, int vmax) {
	for (int i = 1; i <= n; i ++)
		g[i].clear();
	for (int i = 1; i <= m; i ++)
		if (cst[a[i].u] <= cmax && cst[a[i].v] <= cmax)
			g[a[i].u].push_back({a[i].v, a[i].w}), 
			g[a[i].v].push_back({a[i].u, a[i].w});
	dijkstra(1);
	return dis[n] <= vmax;
}
signed main() {
	int n, m, kkk;
	cin >> n >> m >> kkk;
	for (int i = 1; i <= n; i ++)
		cin >> cst[i];
	for (int i = 1; i <= m; i ++)
		cin >> a[i].u >> a[i].v >> a[i].w;
	int l = 0, r = 1e9, ans = -1;
	while (l <= r) {
		int mid = l + r >> 1;
		if (check(n, m, mid, kkk))
			ans = mid, r = mid - 1;
		else l = mid + 1;
	}
	if (ans == -1)
		puts("AFK");
	else cout << ans;
	return 0;
}
