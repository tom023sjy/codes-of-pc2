#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,k,ans;
struct nd{
	ll x,y;
}a[300010];
bool cmp(nd x,nd y){
	return x.y>y.y;
}
priority_queue<ll,vector<ll>,greater<ll> > q;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("playlist.in","r",stdin);
	freopen("playlist.out","w",stdout);
	cin>>n>>k;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	ll t=0;
	for(int i=1;i<=n;i++){
		if(q.size()==k&&q.top()<=a[i].x){
			t+=a[i].x-q.top();
			q.pop();
			q.push(a[i].x);
		}
		else if(q.size()<k){
			q.push(a[i].x);
			t+=a[i].x;
		}
		ans=max(ans,t*a[i].y);
	}
	cout<<ans;
	return 0;
}

