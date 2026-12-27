#include <bits/stdc++.h>
using namespace std;
#define int long long
#define eps 1e-6
const int N = 1e5;
int a[N + 5];
double s[N + 5];
bool check(int n, int ql, int qr, double mid) {
    deque<int> q;
    s[0] = 0.0;
    for (int i = 1; i <= n; i ++)
        s[i] = s[i - 1] + a[i] - mid;
    for (int r = 1; r <= n; r ++) {
        while (!q.empty() && q.front() < r - qr) q.pop_front();
        while (!q.empty() && s[q.back()] > s[r]) q.pop_back();
        q.push_back(r);
        if (s[r] - s[q.front()] >= 0)
            return 1;
	}
    return 0;
}
signed main() {
    int n;
    cin >> n;
    int s, t;
    cin >> s >> t;
    for (int i = 1; i <= n; i ++)
        cin >> a[i];
    double l = -1e4, r = 1e4, ans;
    while (abs(r - l) > eps) {
        double mid = (l + r) / 2;
        if (check(n, s, t, mid))
            ans = mid, r = mid + eps;
        else l = mid - eps;
    }
    cout << round(ans * 1e3) * 1.0 / 1e3;
    return 0;
}
