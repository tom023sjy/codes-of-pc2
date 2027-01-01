#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,k;
int y=0;
int a[200010];
bool check(int x){
	int sum=0;
	for(int i=n/2+1;i<=n;i++){
		sum+=max(x-a[i],y);
		//cout<<sum<<' ';
	}
	if(sum<=k)return 1;
	else return 0;
}
signed main(){
	freopen("median.in","r",stdin);
	freopen("median.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>k;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a+1,a+n+1);
	int l=a[n/2+1],r=1e12,mid;
	for(;l<r;){
		mid=(l+r+1)/2;
		
		if(check(mid)){
		//	cout<<1;
			l=mid;
		}else{
			r=mid-1;
		}
		//cout<<' '<<l<<' '<<r<<' '<<mid<<'\n';
	}
	
	cout<<l;
	return 0;
}
