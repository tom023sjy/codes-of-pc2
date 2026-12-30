#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 800;
int a[N + 5][N + 5], s[N + 5][N + 5];
bool b[N + 5][N + 5];
bool check(int n, int m, int mid) {
    memset(b, 0, sizeof b);
    memset(s, 0, sizeof s);
    for (int i = 1; i <= n; i ++)
        for (int j = 1; j <= n; j ++)
            b[i][j] = a[i][j] > mid;
    for (int i = 1; i <= n; i ++)
        for (int j = 1; j <= n; j ++)
            s[i][j] = s[i - 1][j] + s[i][j - 1] - s[i - 1][j - 1] + b[i][j];
    for (int i = 1, ii = m; ii <= n; i ++, ii ++)
        for (int j = 1, jj = m; jj <= n; j ++, jj ++) {
            int ths = s[ii][jj] + s[i - 1][j - 1] - s[ii][j - 1] - s[i - 1][jj];
            if (ths <= (m * m) / 2)
                return 1;
        }
    return 0;
}
signed main() {
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i ++)
        for (int j = 1; j <= n; j ++)
            cin >> a[i][j];
    int l = 0, r = 1e9, ans;
    while (l <= r) {
        int mid = l + r >> 1;
        if (check(n, m, mid))
            ans = mid, r = mid - 1;
        else l = mid + 1;
    }
    cout << ans;
    return 0;
}
