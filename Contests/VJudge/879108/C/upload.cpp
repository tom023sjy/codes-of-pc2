#include <bits/stdc++.h>
using namespace std;
#define int long long
#define cin wwwww
#define cout wwwwww
const int N = 1e5, lgN = 20;
int nxt[N + 5];
bool vis[N + 5];
struct Disc {
    int d, v;
} a[N + 5];
vector<int> g[N + 5];

int f[N + 5][lgN + 5], s[N + 5][lgN + 5], dep[N + 5];
void dfs(int id, int ft) {
	f[id][0] = ft;
    s[id][0] = a[ft].v;
	dep[id] = dep[ft] + 1;
	for (int nxt : g[id])
		if (nxt != ft)
			dfs(nxt, id);
}

int query(int u, int v) {
	if (a[u].v >= v) return u;
    v -= a[u].v;
    for (int j = lgN; j >= 0; j --) 
        if (f[u][j] != 0 && v > s[u][j]) {
            v -= s[u][j];
            u = f[u][j];
        }
    return f[u][0];
}

signed main() {
    int n, T;
    scanf("%lld%lld", &n, &T);
    for (int i = 1; i <= n; i ++)
        scanf("%lld%lld", &a[i].d, &a[i].v);
    a[n + 1] = {(int)2e9, (int)2e9};
    stack<int> stk;
    stk.push(1);
    for (int i = 2; i <= n + 1; i ++) {
        while (!stk.empty() && a[i].d > a[stk.top()].d)
            nxt[stk.top()] = i, stk.pop();
        stk.push(i);
    }

    for (int i = 1; i <= n; i ++)
        if (!vis[i]) {
            int p = i;
            while (p != n + 1 && !vis[p]) {
                vis[p] = 1;
                g[p].push_back(nxt[p]);
                g[nxt[p]].push_back(p);
                p = nxt[p];
            }
        }
    
    dfs(n + 1, 0);
	for (int i = 1; (1 << i) <= n; i ++)
        for (int j = 1; j <= n; j ++)
            f[j][i] = f[f[j][i - 1]][i - 1],
            s[j][i] = s[f[j][i - 1]][i - 1] + s[j][i - 1];
    
    while (T --) {
        int u, v;
        scanf("%lld%lld", &u, &v);
        int ans = query(u, v);
        if (ans == n + 1)
            ans = 0;
        printf("%lld\n", ans);
    }
    return 0;
}