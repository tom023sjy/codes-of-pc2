#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,k,ans;
bool flagB=true,flagD=true;
struct node{
	int t,b;
}arr[300010];
bool cmp(node a,node b){
	if(a.b!=b.b) return a.b>b.b;
	return a.t>b.t;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("playlist.in","r",stdin);
	freopen("playlist.out","w",stdout);
	cin>>n>>k;
	for(int i=1;i<=n;i++){
		cin>>arr[i].t>>arr[i].b;
		if(i!=1&&arr[i-1].b!=arr[i].b) flagB = false;
		if(i!=1&&arr[i-1].t!=arr[i].t) flagD = false;
	}
	sort(arr+1,arr+n+1,cmp);
	if(k==1){
		for(int i=1;i<=n;i++) ans = max(ans,arr[i].t*arr[i].b);
		cout<<ans;
		return 0;
	}
	if(k==n){
		int sumt=0;
		for(int i=1;i<=n;i++){
			sumt += arr[i].t;
			ans = max(ans,sumt*arr[i].b);
		}
		cout<<ans;
		return 0;
	}
	if(flagB){
		int sumt=0;
		for(int i=1;i<=k;i++) sumt += arr[i].t;
		cout<<arr[1].b*sumt;
		return 0;
	}
	if(flagD){
		int sumt=0;
		for(int i=1;i<=k;i++){
			sumt += arr[i].t;
			ans = max(ans,sumt*arr[i].b);
		}
		cout<<ans;
		return 0;
	}
	//
	return 0;
}
