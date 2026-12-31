#include <bits/stdc++.h>
using namespace std;
#define int long long
#define eps 1e-6
const int N = 400, M = 1e4;

struct Edge {
    int u, v;
    double w;
    struct Orig {
        int c, t;
    } org;
    inline void calc(double mid) {
        w = org.t * mid + org.c;
    }
} e[M + 5];
bool cmp(Edge x, Edge y) {
    return x.w < y.w;
}

int f[N + 5];
int find(int x) {
    if (f[x] != x)
        f[x] = find(f[x]);
    return f[x];
}

double kruskarl(int n, int m) {
    double ans = 0;
    sort(e + 1, e + m + 1, cmp);
    for (int i = 1; i <= n; i ++) f[i] = i;
    for (int i = 1; i <= m; i ++) {
        int x = find(e[i].u), y = find(e[i].v);
        if (x == y) continue;
        f[x] = y;
        ans += e[i].w;
    }
    return ans;
}

bool check(int n, int m, int w, double mid) {
    for (int i = 1; i <= m; i ++)
        e[i].calc(mid);
    return kruskarl(n, m) <= w;
}

signed main() {
    int n, m, w;
    cin >> n >> m >> w;
    for (int i = 1; i <= m; i ++)
        cin >> e[i].u >> e[i].v >> e[i].org.c >> e[i].org.t;
    double l = 0, r = 1e12, ans = 0;
    while (l + eps <= r) {
        double mid = (l + r) / 2;
        if (check(n, m, w, mid))
            ans = mid, l = mid;
        else r = mid;
    }
    ans *= 1e4;
    ans = round(ans);
    ans /= 1e4;
    printf("%.4lf", ans);
    return 0;
}