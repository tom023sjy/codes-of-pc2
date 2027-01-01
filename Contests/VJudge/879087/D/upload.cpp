#include <bits/stdc++.h>
using namespace std;
#define int long long
#define eps 1e-7
const int N = 1000;
int p[N + 5], b[N + 5];
double dp[N + 5];
vector<int> pre;
bool check(int n, int m, double mid) {
    for (int i = 1; i <= n; i ++)
        dp[i] = 900000000000.0000000;
    pre.resize(n + 1, 0);
    for (int i = 1; i <= n; i ++) 
        for (int j = 0; j < i; j ++) {
            double wc = dp[j] + sqrt(abs(m - p[i] + p[j])) - b[i] * mid;
            if (wc < dp[i])
                dp[i] = wc, pre[i] = j;
        }
    return dp[n] <= 0;
}
signed main() {
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i ++)
        cin >> p[i] >> b[i];
    double l = 0, r = 1e6, ans;
    vector<int> res;
    for (int i = 54; i; i --) {
        double mid = (l + r) / 2;
        if (check(n, m, mid))
            ans = mid, r = mid, res = pre;
        else l = mid;
    }
    vector<int> pth;
    for (int i = n; i != 0; i = res[i]) 
        pth.push_back(i);
    reverse(pth.begin(), pth.end());
    for (int nd : pth)
        cout << nd << " ";
    return 0;
}
