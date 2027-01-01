#include <bits/stdc++.h>
#define int long long
using namespace std;
int n;
int arr[2010],book[2010];
bool flagA=true,flagB=true,flagC=true;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("kitchen.in","r",stdin);
	freopen("kitchen.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>arr[i];
	}
	sort(arr+1,arr+n+1);
	for(int i=1;i<=n;i++){
		if(arr[i]!=i) flagA = false;
		if(i!=1&&arr[i-1]!=arr[i]) flagB = false;
		if(i%2==0||book[arr[i]]>2) flagC = false;
		book[arr[i]]++;
	}
	if(flagA){
		cout<<0;
		return 0;
	}
	if(flagB){
		int ans = 0;
		if(arr[1]<=n/2) for(int i=1;i<=n;i++) ans += abs(arr[i]-i);
		else for(int i=1;i<=n;i++) ans += abs(arr[i]-arr[1]/2+1);
		cout<<ans;
		return 0;
	}
	return 0;
}
