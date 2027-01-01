#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2000;
int t[N + 5];
int type(int n) {
    map<int, int> mp;
    for (int i = 1; i <= n; i ++)
        mp[t[i]] ++;
    if (mp.size() == 1) return 2;
    bool is1 = 1;
    for (auto kv : mp)
        if (kv.second > 1)
            is1 = 0;
    if (is1) return 1;
    for (auto kv : mp)
        if (!(kv.first & 1) || kv.second > 2)
            return 0;
    return 3;
}
inline int calc(int l, int r) {
    return (l + r) * (r - l + 1) / 2;
}
signed main() {
    #ifndef ONLINE_JUDGE
        const string FIO = "kitchen";
        const string FI = FIO + ".in", FO = FIO + ".out";
        freopen(FI.data(), "r", stdin);
        freopen(FO.data(), "w", stdout);
    #endif
    int n;
    cin >> n;
    for (int i = 1; i <= n; i ++)
        cin >> t[i];
    int csT = type(n);
    if (csT == 1)
        return puts("0"), 0;
    else if (csT == 0)
        return puts("Unknown Type.");
    if (csT == 2) {
        int idx = t[1];
        int ans = 0;
        ans += calc(0, idx - 1);
        ans += calc(0, n - idx);
        cout << ans;
        return 0;
    }
    map<int, int> mp;
    for (int i = 1; i <= n; i ++)
        mp[t[i]] ++;
    int ans = 0;
    for (auto kv : mp)
        if (kv.second == 2)
            ans ++;
    cout << ans;
    return 0;
}


/*
我常常追忆过去。
生命瞬间定格在脑海。我将背后的时间裁剪、折叠、蜷曲，揉捻成天上朵朵白云。
云朵之间亦有分别：积云厚重，而卷云飘渺。生命里震撼的场景掠过我的思绪便一生无法忘怀，而更为普通平常的记忆在时间的冲刷下只留下些许残骸。追忆宛如入梦，太过清楚则无法愉悦自己的幻想，过分模糊却又坠入虚无。只有薄雾间的山水，面纱下的女子，那恰到好处的朦胧，才能满足我对美的苛求。
追忆总在不经意间将我裹进泛黄的纸页里。分别又重聚的朋友，推倒又重建的街道，种种线索协助着我从一个具体的时刻出发沿时间的河逆流而上。曾经的日子无法重来，我只不过是一个过客。但我仍然渴望在每一次追忆之旅中留下闲暇时间，在一个场景前驻足，在岁月的朦胧里瞭望过去的自己，感受尽可能多的甜蜜。美好的时光曾流过我的身体，我便心满意足。
过去已经凝固，我带着回忆向前，只是时常疏于保管，回忆也在改变着各自的形态。这给我的追忆旅程带来些许挑战。
我该在哪里停留？我问我自己。

*    ┏━━┓     ┏━━┓  + +
*   ┏┛  ┗━━━━━┛  ┗┓ + +
*   ┃             ┃
*   ┃      ━      ┃ + + + + +
*   ███████━███████ +
*   ┃ ◥█◤ ◥█◤ ┃ +
*   ┃      ┻      ┃
*   ┃             ┃ + +
*   ┗━━━━┓   ┏━━━━┛
*        ┃   ┃ + + This code is far away from bug
*        ┃   ┃ + with this animal protecting left
*        ┃   ┗━━━┓ 神兽保佑，代码无bug
*        ┃       ┗┓
*        ┃       ┏┛
*        ┗┓ ┏━┓ ┏┛ + + + +
*         ┃ ┃ ┃ ┃
*         ┗━┛ ┗━┛  + + + +
*/
