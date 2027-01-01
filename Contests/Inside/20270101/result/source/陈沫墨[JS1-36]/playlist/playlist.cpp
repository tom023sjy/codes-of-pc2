#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=3e5+5;
struct node
{
	int t,b;
}q[N];
int n,k;
int sumb[N];
bool cmp(node x,node y)
{
	return x.b<y.b;
}
bool check(int x)
{
	for(int i=1;i<=n;i++)
		if((sumb[n]-sumb[i-1])*q[i].b>=x)
			return true;
	return false;
}
signed main()
{
	freopen("playlist.in","r",stdin);
	freopen("playlist.out","w",stdout);
	cin>>n>>k;
	for(int i=1;i<=n;i++) cin>>q[i].t>>q[i].b;
	sort(q+1,q+1+n,cmp);
	for(int i=1;i<=n;i++) sumb[i]=sumb[i-1]+q[i].t;
	int L=1,R=3e17;
	while(L<R)
	{
		int mid=(L+R+1)>>1;
		if(check(mid)) L=mid;
		else R=mid-1;
	}
	cout<<L;
	return 0;
}
