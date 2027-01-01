#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,k,a[200010];
bool ck(ll mid){
	ll t=0;
	for(int i=n;i>=(n+1)/2;i--){
		t+=max(0ll,mid-a[i]);
	}
	return t<=k;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("median.in","r",stdin);
	freopen("median.out","w",stdout);
	cin>>n>>k;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a+1,a+n+1);
	ll l=0,r=1e13,ans;
	while(l<=r){
		ll mid=(l+r)/2;
		if(ck(mid)){
			ans=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	cout<<ans;
	return 0;
}
//fc hiking.out hiking2.ans
