#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=300005;
int n,k,tot,ans;
bool ink[N];
struct Chang{
	int t,b;
	bool operator<(const Chang&oth)const{
		if(oth.b==b) return t<oth.t;
		else return b<oth.b;
	}
}a[N];
priority_queue<int,vector<int>,greater<int> >q;
void Add(int i)
{
	if(k==1) return;
	else if(q.size()<k-1) q.push(a[i].t),tot+=a[i].t;
	else if(q.top()<a[i].t)
	{
		tot-=q.top();q.pop();
		q.push(a[i].t);
		tot+=a[i].t;
	}
}
signed main()
{
	freopen("playlist.in","r",stdin);
	freopen("playlist.out","w",stdout);
	cin>>n>>k;
	for(int i=1;i<=n;i++) cin>>a[i].t>>a[i].b;
	sort(a+1,a+n+1);
	for(int i=n;i>=1;i--)
		ans=max(ans,(tot+a[i].t)*a[i].b),Add(i);
	cout<<ans;
}
