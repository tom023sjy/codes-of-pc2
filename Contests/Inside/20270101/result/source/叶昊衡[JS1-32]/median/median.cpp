#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=200005;
int n,k,a[N];
bool check(int x)
{
	int need=0;
	for(int i=(n+1)/2;i<=n;i++) need+=max(x-a[i],0LL);
	return need<=k;
}
signed main()
{
	freopen("median.in","r",stdin);
	freopen("median.out","w",stdout);
	cin>>n>>k;
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+n+1);
	int l=a[(n+1)/2],r=a[(n+1)/2]+k,mid,ans=-1;
	while(l<=r)
	{
		mid=(l+r)/2;
		if(check(mid)) l=mid+1,ans=mid;
		else r=mid-1;
	}
	cout<<ans;
}
