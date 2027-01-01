#include <iostream>
#include <algorithm>
#define int long long
using namespace std;
int n,k,a[200005],b[200005],s[200005],l=1,r;
bool check(int mid)
{
	if(a[mid]*mid-s[mid]<=k)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}
signed main()
{
	freopen("median.in","r",stdin);
	freopen("median.out","w",stdout);
	cin >> n >> k;
	for(int i=1;i<=n;i++)cin >> b[i];
	sort(b+1,b+n+1);
	for(int i=1;i<=n/2+1;i++)a[i]=b[i+n/2];
	n=n/2+1;
	for(int i=1;i<=n;i++)
	{
		s[i]=s[i-1]+a[i];
	}
//	r=n;
//	while(l<r)
//	{
//		int mid=(l+r)/2;
//		if(check(mid))
//		{
//			l=mid+1;
//		}
//		else
//		{
//			r=mid-1;
//		}
//	}
	for(int i=2;i<=n;i++)
	{
		if(!check(i))
		{
			r=i-1;
			break;
		}
	}
	if(!r)r=n;
	k-=(r*a[r]-s[r]);
	int ans=a[r]+k/r;
	cout << ans;
	return 0;
}
