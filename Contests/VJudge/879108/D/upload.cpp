#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5, lgN = 20;
struct Point {
    int id, cs, cl;
} f[N + 5];
vector<Point> g[N + 5];
int st[N + 5][lgN + 5], dep[N + 5], d[N + 5];
void dfs(int id, int ft) {
	st[id][0] = ft;
	dep[id] = dep[ft] + 1;
	for (Point nxt : g[id])
		if (nxt.id != ft)
			dfs(nxt.id, id);
}
int query(int u, int v) {
	if (dep[u] < dep[v]) swap(u, v);
	for (int i = lgN; i >= 0; i --) 
		if (dep[st[u][i]] >= dep[v])
			u = st[u][i];
	if (u == v) return u;
	for (int i = lgN; i >= 0; i --)
		if (st[u][i] != st[v][i])
			u = st[u][i], v = st[v][i];
	return st[u][0];
}
void init(int n, int rt = 1) {
    dfs(rt, 0);
	for (int i = 1; (1 << i) <= n; i ++)
        for (int j = 1; j <= n; j ++)
            st[j][i] = st[st[j][i - 1]][i - 1];
}
int ans = 0;
void solve(int id, int ft) {
    for (Point nxt : g[id])
        if (nxt.id != ft) {
            solve(nxt.id, id);
            d[id] += d[nxt.id];
        }
    ans += min(d[id] * f[id].cs, f[id].cl);
}
signed main() {
    int n;
    cin >> n;
    for (int i = 1; i < n; i ++) {
        int u, v, cs, cl;
        cin >> u >> v >> cs >> cl;
        g[u].push_back({v, cs, cl});
        g[v].push_back({u, cs, cl});
    }
    init(n);
    for (int i = 2; i <= n; i ++)
        for (Point nxt : g[i])
            if (nxt.id == st[i][0])
                f[i] = nxt;
    f[1] = {0, 0, 0};
    for (int i = 1; i < n; i ++) {
        int u = i, v = i + 1;
        int lc = query(u, v);
        d[u] ++, d[v] ++;
        d[lc] -= 2;
    }
    solve(1, 0);
    cout << ans;
    return 0;
}
