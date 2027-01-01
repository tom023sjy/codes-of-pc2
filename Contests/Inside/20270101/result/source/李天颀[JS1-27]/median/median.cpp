#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,k,ans;
int arr[200010];
bool check(int x){
	int sum = 0;
	for(int i=(n+1)/2;i<=n;i++){
		if(arr[i]>x) continue;
		sum += x-arr[i];
	}
	if(sum>k) return false;
	return true;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("median.in","r",stdin);
	freopen("median.out","w",stdout);
	cin>>n>>k;
	for(int i=1;i<=n;i++) cin>>arr[i];
	sort(arr+1,arr+n+1);
	int l=arr[(n+1)/2],r=1e12;
	while(l<=r){
		int mid = (l+r)>>1;
		if(check(mid)){
			l = mid+1;
			ans = mid;
		}
		else r = mid-1;
	}
	cout<<ans;
	return 0;
}
