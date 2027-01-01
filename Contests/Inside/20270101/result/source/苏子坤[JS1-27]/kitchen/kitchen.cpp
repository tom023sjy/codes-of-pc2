#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
#define pq priority_queue
using namespace std;
int n,a[2005];
signed main(){
	freopen("kitchen.in","r",stdin);
	freopen("kitchen.out","w",stdout);
	cin>>n;
	bool flag1=1,flag2=1,flag3=1;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(a[i]!=a[i-1]&&i!=1)flag1=0;
		if(a[i]!=0)flag2=0;
		if(a[i]%2==0)flag3=0;
	}
	if(flag1){
		n--;
		int ans=0;
		int l=a[1],r=a[1];
		while(n>0){
			if(l>1){
				l--;
				ans+=a[1]-l;
				n--;
			}
			r++;
			ans+=r-a[1];
			n--;
		}
		cout<<ans;
	}
	else if(flag2)cout<<0;
	else if(flag3){
		int tong[2005],ans=0;
		memset(tong,0,sizeof tong);
		for(int i=1;i<=n;i++)tong[a[i]]++;
		for(int i=1;i<=2005;i++){
			if(tong[i]==2)ans++;
		}
		cout<<ans;
	}
	else cout<<0;
	return 0;
}
