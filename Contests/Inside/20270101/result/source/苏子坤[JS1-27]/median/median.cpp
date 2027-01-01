#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
#define pq priority_queue
using namespace std;
int n,k,a[200005];
bool check(int mid){
	int sum=0;
	for(int i=(n+1)/2;i<=n;i++){
		if(a[i]<mid)sum+=mid-a[i];
		if(sum>k)return 0;
	}
	return sum<=k;
}
signed main(){
	freopen("median.in","r",stdin);
	freopen("median.out","w",stdout);
	cin>>n>>k;
	for(int i=1;i<=n;i++)cin>>a[i];
	sort(a+1,a+1+n);
	int l=1,r=1e18,ans=1145141919810;
	while(l<=r){
		int mid=(l+r+1)>>1;
		if(check(mid))l=mid+1,ans=mid;
		else r=mid-1;
	}
	cout<<ans;
	return 0;
}
