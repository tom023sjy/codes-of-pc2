#include <iostream>
#include <queue>
#include <algorithm>
#define int long long
using namespace std;
int n,k,ans,s;
struct mu
{
	int t,b;
}a[300005];
bool cmp(mu a,mu b)
{
	if(a.b!=b.b)return a.b<b.b;
	return a.t<b.t;
}
priority_queue<int,vector<int>,greater<int> > q;
bool check(int mid)
{
	while(q.size())q.pop();
	
}
signed main()
{
	freopen("playlist.in","r",stdin);
	freopen("playlist.out","w",stdout);
	cin >> n >> k;
	for(int i=1;i<=n;i++)
	{
		cin >> a[i].t >> a[i].b;
	}
	sort(a+1,a+n+1,cmp);
//	int l=1,r=1e18;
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
//	cout << r;
	for(int i=n;i>=1;i--)
	{
		if(q.size()>=k)
		{
			if(a[i].t>q.top())
			{
				s-=q.top();
				s+=a[i].t;
				q.pop();
				q.push(a[i].t);
			}
		}
		else
		{
			s+=a[i].t;
			q.push(a[i].t);
		}
		ans=max(ans,s*a[i].b);
	}
	cout << ans;
	return 0;
}
