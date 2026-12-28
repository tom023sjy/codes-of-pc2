#include <bits/stdc++.h>
using namespace std;
#define int long long
#define num long double
#define eps 1e-12
const int N = 1e5;
int a[N + 5];
int s[N + 5];
bool check(int n, int ql, int qr, num mid) {
    deque<int> q;
    s[0] = 0;
    for (int i = 1; i <= n; i ++)
        s[i] = s[i - 1] + a[i] - mid;
    for (int r = ql; r <= n; r ++) {
        while (!q.empty() && q.front() < r - qr) q.pop_front();
        while (!q.empty() && s[q.back()] >= s[r - ql]) q.pop_back();
        q.push_back(r - ql);
        if (!q.empty() && s[r] - s[q.front()] >= 0)
            return 1;
	}
    return 0;
}
signed main() {
    int n, ql, qr;
    cin >> n >> ql >> qr;
    for (int i = 1; i <= n; i ++)
        cin >> a[i], a[i] *= 1e4;
    int l = -1e8, r = 1e8, ans;
    while (l <= r) {
        int mid = (l + r) / 2;
        if (check(n, ql, qr, mid))
            ans = mid, l = mid + 1;
        else r = mid - 1;
    }
    if (ans % 10 >= 5) ans += 10;
    ans /= 10;
    double oup = ans * 1.0 / 1e3;
    printf("%.3lf", oup);
    return 0;
}
