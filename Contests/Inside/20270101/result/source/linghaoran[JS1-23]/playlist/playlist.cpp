#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct music{
	ll t,b;
}song[300005];
ll n,k;
bool cmp(music a,music b){
	return a.b>b.b;
}
int main(){
	freopen("playlist.in","r",stdin);
	freopen("playlist.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>k;
	for(ll i=1;i<=n;++i){
		cin>>song[i].t>>song[i].b;
	} 
	ll ans=0,sum=0; //pq_min µÄ sum 
	sort(song+1,song+n+1,cmp);
	priority_queue<ll> pq_max;
	priority_queue<ll,vector<ll>,greater<ll>> pq_min;
	for(ll i=1;i<=n;++i){
		ans=max((sum+song[i].t)*song[i].b,ans);
		pq_min.push(song[i].t);
		sum+=song[i].t;
		if(pq_min.size()>=k){
			ll q=pq_min.top();pq_min.pop();
			pq_max.push(q);
			sum-=q;
		}
	}
	cout<<ans;
	return 0;
}
