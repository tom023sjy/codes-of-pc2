#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N = 1000, mod = 998244353;
bool a[N + 5][N + 5];
int s[N + 5][N + 5];

void solve() {
    memset(a, 0, sizeof a);
    memset(s, 0, sizeof s);
    int n, m, ct, ft;
    cin >> n >> m >> ct >> ft;
    for (int i = 1; i <= n; i ++)
        for (int j = 1; j <= m; j ++) {
            char c;
            cin >> c;
            a[i][j] = c - '0';
        }
    for (int i = 1; i <= n; i ++)
        for (int j = m - 1; j >= 1; j --) {
            if (a[i][j])
                s[i][j] = -1;
            else if (!a[i][j + 1])
                s[i][j] = s[i][j + 1] + 1;
        }
    int ansc = 0, ansf = 0;
    for (int j = 1; j < m; j ++) {
        int prec = 0, pref = 0;
        for (int i = 1; i <= n; i ++) {
            if (a[i][j]) {
                prec = pref = 0;
                continue;
            }
            ansc += prec * s[i][j] % mod;
            ansc %= mod;
            ansf += pref;
            ansf %= mod;
            pref += prec * s[i][j];
            pref %= mod;
            prec += max(0ll, s[i - 1][j]);
            prec %= mod;
        }
    }
    ansc *= ct, ansf *= ft;
    cout << ansc << " " << ansf << endl;
}

signed main() {
    int cs, T;
    cin >> T >> cs;
    while (T --) 
        solve();
    return 0;
}