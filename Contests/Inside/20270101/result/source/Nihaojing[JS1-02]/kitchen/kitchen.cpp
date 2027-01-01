#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n,a[2010],cnt[2010];
bool sub2=1,sub4=1,sub3=1;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("kitchen.in","r",stdin);
	freopen("kitchen.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(cnt[a[i]]) sub2=0;
		if(a[i]%2==0||cnt[a[i]]>=2) sub4=0;
		if(a[i]!=a[1]) sub3=0;
		cnt[a[i]]++;
	}
	if(sub2) cout<<0;
	else if(sub4){
		int ans=0;
		for(int i=1;i<=n;i++){
			if(cnt[i]==2) ans++;
		}
		cout<<ans;
	}
	else if(sub3){
		int t=min(a[1]-1,n/2);
		cout<<t*(t+1)/2+(n-t)*(n-t-1)/2;
	}
	else{
		sort(a+1,a+n+1);
		memset(cnt,0,sizeof(cnt));
		int ans=0;
		for(int i=n;i>=1;i--){
			for(int j=0;j<=114514;j++){
				if(!cnt[a[i]+j]){
					cnt[a[i]+j]=1;
					ans+=j;
					break;
				}
				else if(a[i]>=j&&!cnt[a[i]-j]){
					cnt[a[i]-j]=1;
					ans+=j;
					break;
				}
			}
		}
		cout<<ans;
	}
	return 0;
}

