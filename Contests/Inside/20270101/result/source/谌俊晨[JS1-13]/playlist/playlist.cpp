#include<bits/stdc++.h>
using namespace std;
#define int long long
struct p{
	int t,b;
}a[300010];
int n,k;
priority_queue<int,vector<int>,greater<int>>q;
bool cmp(p a,p b){
	return a.b<b.b;
}
signed main(){
	freopen("playlist.in","r",stdin);
	freopen("playlist.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>k;
	
	for(int i=1;i<=n;i++){
		cin>>a[i].t>>a[i].b;
	}
	sort(a+1,a+n+1,cmp);
	int sum=0,maxx=-1010100101010,s=0;
	for(int i=n;i>0;i--){
		if(s>k-1){
			sum-=q.top();
			q.pop();
			s--;
		}
		sum+=a[i].t;
		maxx=max(maxx,sum*a[i].b);
		s++;
		q.push(a[i].t);
	}
	cout<<maxx;
	return 0;
}
