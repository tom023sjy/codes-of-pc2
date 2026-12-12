#include <bits/stdc++.h>
using namespace std;
#define int long long
int work(int n, int a[], int b[]) {
	int sum = 0;
	int al = 1, ar = n, bl = 1, br = n;
	while (al <= ar && bl <= br) {
		if (a[al] > b[bl])
			sum += 2, al ++, bl ++;
		else if (a[ar] > b[br])
			sum += 2, ar --, br --;
		else if (a[al] == b[br])
			sum ++, al ++, br --;
		else al ++, br --;
	}
	return sum;
}
const int N = 2e5;
int a[N + 5], b[N + 5];
signed main() {
	int n;
	cin >> n;
	for (int i = 1; i <= n; i ++)
		cin >> a[i];
	for (int i = 1; i <= n; i ++)
		cin >> b[i];
	sort(a + 1, a + n + 1);
	sort(b + 1, b + n + 1);
	cout << work(n, a, b) << " ";
	cout << 2 * n - work(n, b, a);
	return 0;
}
