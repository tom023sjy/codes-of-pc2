/*
B.
Expect:100pts
Usage Time:20min
Test:Done
*/
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxN=3e5+10;
priority_queue<pair<int,int>,vector< pair<int,int> >,greater< pair<int,int> > > q;
ll ans;
pair<int,int> music[maxN];
int n,k;
bool cmp(pair<int,int>,pair<int,int>);
int main(){
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("playlist.in","r",stdin);
	freopen("playlist.out","w",stdout);
	cin>>n>>k;
	for(int i=1;i<=n;i++){
		cin>>music[i].first>>music[i].second;
	}
	sort(music+1,music+n+1,cmp);
	ll total_time=0;
	for(int i=1;i<=n;i++){
//		cout<<music[i].second<<" ";
		total_time+=music[i].first;
		if(q.size()>=k){
			total_time-=q.top().first;
			q.pop();
		}
		q.push(music[i]);
		ans=max(ans,total_time*music[i].second);
	}
	cout<<ans;
	return 0;
}
bool cmp(pair<int,int> a,pair<int,int> b){
	return a.second>b.second;
}
