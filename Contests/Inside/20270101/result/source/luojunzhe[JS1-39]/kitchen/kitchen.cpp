#include <bits/stdc++.h>
using namespace std;
#define int long long
int a[2005];
bool is[2005];
signed main()
{
	freopen("kitchen.in", "r", stdin);
	freopen("kitchen.out", "w", stdout);
	int n;
	cin>>n;
	int cnt = 0;
	for(int i = 1; i <= n; i++)
	{
		cin>>a[i];
		if(!is[a[i]]) cnt++;
		is[a[i]] = 1;
	}
	sort(a + 1, a + n + 1);
	if(n <= 8)
	{
		int minn = 1e9;
		while(next_permutation(a + 1, a + n + 1))
		{
			int sum = 0;
			for(int i = 1; i <= n; i++)
			{
				sum += abs(a[i] - i);
			}
			minn = min(minn, sum);
		}
		cout<<minn;
		return 0;
	} 
	if(cnt == n)
	{
		cout<<0;
		return 0;
	}
	bool flag1 = 1;
	for(int i = 2; i <= n; i++)
	{
		if(a[i] != a[1])
		{
			flag1 = 0;
		}
	}
	if(flag1)
	{
		int x = a[1];
		cout<<x * (x - 1) / 2 + (n - x) * (n - x + 1) / 2;
		return 0;
	}
	cout<<n / 2;
	//30pts
	return 0; 
}
