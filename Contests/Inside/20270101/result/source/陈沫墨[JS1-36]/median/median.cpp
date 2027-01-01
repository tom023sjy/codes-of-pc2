#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+5;
int n,k;
int a[N];
bool check(int x)
{
	int cnt=0;
	for(int i=n/2+1;i<=n;i++)
		if(a[i]<x) cnt+=(x-a[i]);
	if(cnt<=k) return true;
	return false;
}
signed main()
{
	freopen("median.in","r",stdin);
	freopen("median.out","w",stdout);
	cin>>n>>k;
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+1+n);
	int L=0,R=1e9;
	while(L<R)
	{
		int mid=(L+R+1)>>1;
		if(check(mid)) L=mid;
		else R=mid-1;
	}
	cout<<L;
	return 0;
}
