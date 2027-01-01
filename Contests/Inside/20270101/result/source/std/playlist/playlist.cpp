#include <cstdio>
#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

typedef long long ll;
struct Song {
    ll t, b;
};

bool cmp(const Song& x, const Song& y) {
    if (x.b != y.b) return x.b > y.b;
    return x.t > y.t;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("playlist.in", "r", stdin);
    freopen("playlist.out", "w", stdout);
    int n, k;
    cin >> n >> k;
    vector<Song> s(n);
    for (int i = 0; i < n; ++i) cin >> s[i].t >> s[i].b;
    sort(s.begin(), s.end(), cmp);
    priority_queue<ll, vector<ll>, greater<ll>> pq;
    ll sum_t = 0, ans = 0;
    for (int i = 0; i < n; ++i) {
        pq.push(s[i].t);
        sum_t += s[i].t;
        if ((int)pq.size() > k) {
            sum_t -= pq.top();
            pq.pop();
        }
        ll cur = sum_t * s[i].b;
        if (cur > ans) ans = cur;
    }
    cout << ans << '\n';
    return 0;
}
