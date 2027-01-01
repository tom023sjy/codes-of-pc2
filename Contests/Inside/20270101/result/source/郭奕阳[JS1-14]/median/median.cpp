#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10;
int a[N];
int n,k;
signed main(){
	freopen("median.in","r",stdin);
	freopen("median.out","w",stdout);
	cin>>n>>k;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a+1,a+n+1);
	int ans=a[(n+1)/2];
	for(int i=(n+1)/2;i<n;i++){
		int len=i-n/2;
		if(k/len>=a[i+1]-a[i]){
			k-=len*(a[i+1]-a[i]);
			ans=a[i+1];
		}
		else{
			ans+=k/len;
			k=0;
			break;
		}
	}
	if(k>0){
		ans+=k/(n/2+1);
	}
	cout<<ans;
	return 0;
}
