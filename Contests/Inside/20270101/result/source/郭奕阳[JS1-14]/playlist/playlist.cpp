#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=3e5+10;
struct node{
	int t,b;
};
node a[N];
bool cmp(node x,node y){
	return x.b>y.b;
}
int n,k;
signed main(){
	freopen("playlist.in","r",stdin);
	freopen("playlist.out","w",stdout);
	cin>>n>>k;
	for(int i=1;i<=n;i++){
		cin>>a[i].t>>a[i].b;
	}
	sort(a+1,a+n+1,cmp);
	int ans=0,len=0;
	priority_queue<int,vector<int>,greater<int> > pq;
	for(int i=1;i<=n;i++){
		pq.push(a[i].t);
		len+=a[i].t;
		if(pq.size()>k){
			len-=pq.top();
			pq.pop();
		}
		ans=max(ans,a[i].b*len);
	}
	cout<<ans;
	return 0;
}
