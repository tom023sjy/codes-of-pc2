#include <iostream>
#include <queue>
#include <vector>
using namespace std;
#define int long long
const int N = 2e5;
int a[N + 5];
signed main() {
    int n;
    cin >> n;
    for (int i = 1; i <= n; i ++)
        cin >> a[i];
    int sum = 0;
    priority_queue<int, vector<int>, greater<int>> q;
    for (int i = 1; i <= n; i ++) {
        if (sum + a[i] >= 0) {
            q.push(a[i]);
            sum += a[i];
        }
        else if (!q.empty())
            if (q.top() < a[i]) {
                sum -= q.top();
                q.pop();
                sum += a[i];
                q.push(a[i]);
            }
    }
    cout << q.size();
    return 0;
}
