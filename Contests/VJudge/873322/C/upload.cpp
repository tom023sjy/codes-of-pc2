#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
	int n, m;
	cin >> n >> m;
	vector<int> lst;
	for (int i = 1; i * i <= m; i ++) 
		if (m % i == 0)
			lst.push_back(i), lst.push_back(m / i);
	sort(lst.begin(), lst.end(), greater<int>());
	for (int val : lst) 
		if (val * n <= m) {
			cout << val;
			return 0;
		}
	return 0;
}
