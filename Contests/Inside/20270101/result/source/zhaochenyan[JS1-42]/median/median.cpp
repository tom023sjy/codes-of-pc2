#include <bits/stdc++.h>
using namespace std;

int n;
long long k,k2,sum,cnt,a[200005],c[200005];

int main()
{
	freopen("median.in","r",stdin);
	freopen("median.out","w",stdout);
	
	cin >> n >> k;
	k2 = k;
	for(int i = 1;i <= n;i++)
		cin >> a[i];
	sort(a+1,a+n+1);
	for(int i = 1;i < n;i++)
		c[i] = a[i+1]-a[i];
	for(int i = (n+1)/2;i < n;i++)
		sum += a[n]-a[i];
	if(k < sum)
	{
		for(int i = (n+1)/2;i <= n;i++)
		{
			cnt += c[i]*(i+1-(n+1)/2);
			if(cnt > k) return cout << a[i]+k2/(i+1-(n+1)/2), 0;
			else a[i] = a[i+1],k2 -= c[i]*(i+1-(n+1)/2);
		}
	}
	else cout << a[n]+(k-sum)/((n+1)/2);
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
