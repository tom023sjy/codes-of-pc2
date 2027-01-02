#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5, lgN = 20;
int a[N + 5], b[N + 5];
int st[lgN + 5][N + 5];
inline int query(int l, int r) {
    int sz = log2(r - l + 1);
    return max(st[sz][l], st[sz][r - (1 << sz) + 1]);
}
int flft(int l, int r, int p) {
    int ans = -1;
    while (l <= r) {
        int mid = l + r >> 1;
        if (query(l, mid) >= p)
            ans = mid, r = mid - 1;
        else l = mid + 1;
    }
    return ans;
}
int frgt(int l, int r, int p) {
    int ans = -1;
    while (l <= r) {
        int mid = l + r >> 1;
        if (query(mid, r) >= p)
            ans = mid, l = mid + 1;
        else r = mid - 1;
    }
    return ans;
}
int solve(int x, int n) {
    if (query(x + 1, x + n - 1) < b[x])
        return -1;
    int x_l = flft(x + 1, x + (n - 1) / 2, b[x]);
    int x_r = frgt(x + (n - 1) / 2 + 1, x + n - 1, b[x]);
    int ans_l = x_l - x, ans_r = n - x_r + x;
    if (a[x_l] < b[x])
        return ans_r;
    if (a[x_r] < b[x])
        return ans_l;
    return min(ans_l, ans_r);
}
signed main() {
    int n;
    cin >> n;
    for (int i = 1; i <= n; i ++)
        cin >> a[i];
    for (int i = 1; i <= n; i ++)
        cin >> b[i];
    for (int i = 1; i <= n; i ++)
        a[i + n] = a[i], b[i + n] = b[i];
    for (int i = 1; i <= n * 2; i ++)
        st[0][i] = a[i];
    for (int i = 1; (1 << i) <= n * 2; i ++)
        for (int j = 1; j <= n * 2 - (1 << i) + 1; j ++)
            st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << i - 1)]);
    for (int i = 1; i <= n; i ++)
        cout << solve(i, n) << " ";
    return 0;
}


/*
for (int i = 1; i <= n; i ++)
    st[0][i] = sl[i] + sr[i];
for (int i = 1; (1 << i) <= n; i ++)
    for (int j = 1; j <= n - (1 << i) + 1; j ++)
        st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << i - 1)]);

inline int query(int l, int r) {
    int sz = log2(r - l + 1);
    return max(st[sz][l], st[sz][r - (1 << sz) + 1]);
}
*/