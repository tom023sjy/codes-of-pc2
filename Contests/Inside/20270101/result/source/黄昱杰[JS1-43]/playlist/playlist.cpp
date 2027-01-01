#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,k,ans,tot;
struct node{
	int t,b;
}a[200005];
bool cmp(node x,node y){
	return x.b<y.b;
}
signed main(){
	freopen("playlist.in","r",stdin);
	freopen("playlist.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>k;
	for(int i=1;i<=n;i++)cin>>a[i].t>>a[i].b;
	sort(a+1,a+n+1,cmp);
	priority_queue<int,vector<int>,greater<int> >q;
	for(int i=n;i>=1;i--){
		if(q.size()<k)q.push(a[i].t),tot+=a[i].t;
		else{
			tot-=q.top();
			q.pop();
			q.push(a[i].t);
			tot+=a[i].t;
		}
		ans=max(ans,tot*a[i].b);
	}
	cout<<ans;
	return 0;
}
