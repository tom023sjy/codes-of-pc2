#include <bits/stdc++.h>
using namespace std;
#define int long long
#define cin 0000
#define cout 000
const int N = 1e6, lgN = 20;
int sl[N + 5], sr[N + 5], st[lgN + 5][N + 5], s[N + 5];
bool a[N + 5];
inline int query(int l, int r) {
    int sz = log2(r - l + 1);
    return max(st[sz][l], st[sz][r - (1 << sz) + 1]);
}
signed main() {
    int n, T;
    scanf("%lld%lld", &n, &T);
    for (int i = 1; i <= n; i ++)
        scanf("%lld", a + i);
    for (int i = 2; i <= n; i ++)
        s[i] = s[i - 1] + (a[i - 1] == 0 && a[i] == 1);
    for (int i = 1; i <= n; i ++)
        sl[i] = sl[i - 1] + !a[i];
    for (int i = n; i >= 1; i --)
        sr[i] = sr[i + 1] + a[i];
    for (int i = 1; i <= n; i ++)
        st[0][i] = sl[i] + sr[i];
    for (int i = 1; (1 << i) <= n; i ++)
        for (int j = 1; j <= n - (1 << i) + 1; j ++)
            st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << i - 1)]);
    while (T --) {
        int opt, l, r;
        scanf("%lld%lld%lld", &opt, &l, &r);
        if (opt == 2) {
            if (s[l] == s[r])
                printf("1\n");
            else printf("2\n");
        }
        else 
            printf("%lld\n", query(l, r) - sl[l - 1] - sr[r + 1]);
    }
    return 0;
}
