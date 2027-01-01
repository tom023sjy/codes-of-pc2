#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,a[20010];
bool y1(){
	bool f=1;
	bool b[10010];
	for(int i=1;i<=n;i++){
		if(b[a[i]])return 0;
		b[a[i]]=1;
	}
	return 1;
}
signed main(){
	freopen("kitchen.in","r",stdin);
	freopen("kitchen.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n;
	
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a+1,a+n+1);
	if(y1()){
		cout<<0;
	}
	
	return 0;
}
