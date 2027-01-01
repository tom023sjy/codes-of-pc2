#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool xzA=true,xzB=true,xzC=true;
ll n,t[2005];
map<ll,ll> mp;
int main(){
	freopen("kitchen.in","r",stdin);
	freopen("kitchen.out","w",stdout);
	cin>>n;
	for(ll i=1;i<=n;++i) cin>>t[i];
	sort(t+1,t+n+1);
	for(ll i=1;i<=n;++i){
		if(t[i]!=i) xzA=false;
		if(t[i]!=t[1]) xzB=false;
		++mp[t[i]];
	}
	for(auto it=mp.begin();it!=mp.end();++it){
		if(it->first%2==0||it->second>2){
			xzC=false;
			break;
		}
	}
	if(xzA){
		cout<<0;return 0;
	}
	if(xzB){
		ll s=0;
		for(ll i=2;i<=n;++i){
			if(i/2<t[1]) s+=i/2;
			else s+=i-t[1];
		}
		cout<<s;
		return 0;
	}
	if(xzC){
		ll s=0;
		for(auto it=mp.begin();it!=mp.end();++it){
			if(it->second==2) ++s;
		}
		cout<<s;
		return 0;
	}
}
