#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,k,a[2000005],mm;
bool check(int x){
	int kk=k;
	kk-=x;
	for(int i=mm+1;i<=n;i++){
		if(kk<0)return 0;
		if(a[i]<a[mm]+x)kk=kk-(a[mm]+x-a[i]);
		else break;
	}
	if(kk<0)return 0;
	return 1;
}
signed main(){
	freopen("median.in","r",stdin);
	freopen("median.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>k;
	for(int i=1;i<=n;i++)cin>>a[i];
	sort(a+1,a+n+1);
	mm=(n+1)/2;
	int l=0,r=k+1,mid=l+r>>1,ans=mid;
	while(l<=r){
		mid=l+r>>1;
		if(check(mid))l=mid+1,ans=mid;
		else r=mid-1;
	}
	cout<<ans+a[mm];
	return 0;
}
