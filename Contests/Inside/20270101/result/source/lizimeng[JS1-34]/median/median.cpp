/*
A.
Expect:100pts
Usage Time:12min
Test:Done
*/
#include<bits/stdc++.h>
using namespace std;
const int maxN=2e5+10;
int n;
long long num[maxN],k;
int pos;
bool check(long long);
int main(){
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("median.in","r",stdin);
	freopen("median.out","w",stdout);
	cin>>n>>k;
	pos=n/2+1;
	for(int i=1;i<=n;i++){
		cin>>num[i];
	}
	sort(num+1,num+n+1);
	long long l=0,r=num[n]+k,ans=0,mid=0;
	while(l<=r){
		mid=l+(r-l)/2;
		if(check(mid)){
			l=mid+1;
			ans=mid;
		}else r=mid-1;
	}
	cout<<ans;
	return 0;
}
bool check(long long mid){
	long long delta=0;
	for(int i=pos;i<=n;i++){
		delta+=max(mid-num[i],0ll);
	}
	if(delta<=k) return 1;
	return 0;
}
