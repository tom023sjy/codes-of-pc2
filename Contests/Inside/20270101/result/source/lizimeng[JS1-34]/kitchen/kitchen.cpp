/*
C.
Expect:30pts Max:40pts
Usage Time:inf
Test:Done
*/
#include<bits/stdc++.h>
using namespace std;
int n,t[2010],ans,cnt[2010];
bool A=1,B=1,C=1,used[6010];
map<int,bool> mp;
int main(){
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("kitchen.in","r",stdin);
	freopen("kitchen.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>t[i];
		cnt[t[i]]++;
		if(cnt[t[i]]==2) A=0;
		if(i>=2&&t[i]!=t[i-1]) B=0;
		if(t[i]%2==0) C=0;
	}
	if(A){
		cout<<0;
		return 0;
	}
	if(B){
		int res=0;
		for(int i=max(1,t[i]-n/2+1);i<=max(1,t[i]-n/2+1)+n-1;i++){
			res+=abs(t[i]-i);
		}
		cout<<res;
		return 0;
	}
	if(C){
		cout<<n/2;
		return 0;
	}
	sort(t+1,t+n+1);
	for(int i=1;i<=n;i++){
		int ans1,pos1,ans2,pos2;
		for(pos1=t[i];pos1>=1;pos1--){
			if(!used[pos1]){
				ans1=t[i]-pos1;
				break;
			}
		}
		for(pos2=t[i];;pos2++){
			if(!used[pos2]){
				ans2=pos2-t[i];
				break;
			}
		}
		if(pos1==0){
			pos1=INT_MAX;
			ans1=INT_MAX;
		}
		if(ans1<=ans2){
			ans+=ans1;
			used[pos1]=1;
		}else{
			ans+=ans2;
			used[pos2]=1;
		}
	}
	cout<<ans;
	return 0;
}

