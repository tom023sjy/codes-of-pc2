#include <cstdio>
#include <iostream>
#include <algorithm>
using namespace std;

typedef long long ll;
const int N = 200005;
int n;
ll k, a[N];

bool check(ll mid) {
    ll need = 0;
    int m = (n + 1) / 2;
    for (int i = m; i <= n; ++i) {
        if (a[i] < mid) {
            need += mid - a[i];
            if (need > k) return false;
        }
    }
    return need <= k;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("median.in", "r", stdin);
    freopen("median.out", "w", stdout);
    cin >> n >> k;
    for (int i = 1; i <= n; ++i) cin >> a[i];
    sort(a + 1, a + n + 1);
    int m = (n + 1) / 2;
    ll l = a[m], r = a[m] + k;
    while (l < r) {
        ll mid = l + (r - l + 1) / 2;
        if (check(mid)) l = mid;
        else r = mid - 1;
    }
    cout << l << '\n';
    return 0;
}
