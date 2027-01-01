#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,k,a[200005];
bool check(ll mid){
	ll t=0,cnt=0;
	for(ll i=n;i>=(n+1)/2;--i){
		if(a[i]>=mid) ++cnt;
		else{
			t+=mid-a[i];
			if(t>k) return false;
			++cnt;
		}
	}
	return true;
}
int main(){
	freopen("median.in","r",stdin);
	freopen("median.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>k;
	for(ll i=1;i<=n;++i){
		cin>>a[i];
	}
	sort(a+1,a+n+1);
	ll l=0,r=1e18;
	while(l<r){
		ll mid=(l+r+1)/2;
		if(check(mid)) l=mid;
		else r=mid-1; 
	}
	cout<<l;
	return 0;
}
