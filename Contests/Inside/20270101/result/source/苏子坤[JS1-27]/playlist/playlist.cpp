#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
#define pq priority_queue
using namespace std;
int n,k;
pii a[3000005];
bool cmp(pii x,pii y){
	if(x.se!=y.se)return x.se>y.se;
	return x.fi>y.fi;
}
signed main(){
	freopen("playlist.in","r",stdin);
	freopen("playlist.out","w",stdout);
	cin>>n>>k;
	for(int i=1;i<=n;i++)cin>>a[i].fi>>a[i].se;
	sort(a+1,a+1+n,cmp);
	int ans=-1145141919810,sumt=0;
	pq<int,vector<int>,greater<int>>q;
	for(int i=1;i<=n;i++){
		q.push(a[i].fi);
		sumt+=a[i].fi;
		if(q.size()>k){
			sumt-=q.top();
			q.pop();
		}
		if(!q.empty()){
			ans=max(ans,sumt*a[i].se);
		}
	}
	cout<<ans;
	return 0;
}
