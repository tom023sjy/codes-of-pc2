#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll n,l,x[1005],b[1005];
double ans=1e18;
int main(){
	freopen("hiking.in","r",stdin);
	freopen("hiking.out","w",stdout);
	cin>>n>>l;
	for(ll i=0;i<n;++i) cin>>x[i]>>b[i];
	for(ll i=(1LL<<(n-1));i<(1LL<<n);++i){
		ll last_t=0;
		double tott=0;
		ll totb=0;
		for(ll j=0;j<n;++j){
			if((i>>j)&1){
				totb+=b[j];
				tott+=sqrt(abs(x[j]-last_t)-l);
				last_t=x[j];
			}
		}
		ans=min(ans,1.0*tott/totb);
	}
	cout<<fixed<<setprecision(12)<<ans;
	return 0;
} 
