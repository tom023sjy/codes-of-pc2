/*
D.
Expect:20pts
Usage Time:inf
Test:Done
*/
#include<bits/stdc++.h>
using namespace std;
const double eps=1e-8;
int n;
double x[1010],b[1010],ans=INT_MAX,l;
bool check(double);
int main(){
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("hiking.in","r",stdin);
	freopen("hiking.out","w",stdout);
	cin>>n>>l;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>b[i];
	}
	x[0]=0;
	if(n<=20){
		for(int i=1;i<=(1<<(n-1));i++){
			int tmp=i,lst=0,cnt=0;
			double dist=0,satis=0;
			while(tmp>0){
				cnt++;
				if(tmp%2==1){
					satis+=b[cnt];
					dist+=sqrt(abs(x[cnt]-x[lst]-l));
					lst=cnt;
				}
				tmp/=2;
			}
			dist+=sqrt(abs(x[n]-x[lst]-l));
			satis+=b[n];
			ans=min(ans,dist/satis);
			//cout<<i<<"-"<<satis<<","<<dist<<"-"<<ans<<"\n";
		}
	}
	if(ans==INT_MAX) ans=0;
	cout<<setprecision(6)<<fixed<<ans;
}

