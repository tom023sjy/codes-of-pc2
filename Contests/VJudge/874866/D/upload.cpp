#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5;
struct Seg {
    int l, r;
} a[N + 5];
struct Line {
    int r, id;
};
bool operator < (Line x, Line y) {
    if (x.r != y.r) return x.r < y.r;
    return x.id < y.id;
}
vector<Line> rights[N + 5];
signed main() {
    int n, k;
    cin >> n >> k;
    for (int i = 1; i <= n; i ++)
        cin >> a[i].l >> a[i].r;
    map<int, int> mp, mmp;
    int idx = 0;
    for (int i = 1; i <= n; i ++) {
        if (mp.count(a[i].l) == 0)
            idx ++, mp[a[i].l] = idx, mmp[idx] = a[i].l;
        rights[mp[a[i].l]].push_back({a[i].r, i});
    }
    set<Line> st;
    set<int> ans;
    for (int i = 1; i <= N; i ++) {
        while (!st.empty() && (*st.begin()).r < i)
            st.erase(*st.begin());
        for (Line val : rights[mp[i]])
            st.insert(val);
        while (st.size() > k) {
            ans.insert(st.rbegin()->id);
            st.erase(*st.rbegin());
        }
    }
    cout << ans.size() << endl;
    for (int val : ans)
        cout << val << " ";
    return 0;
}
