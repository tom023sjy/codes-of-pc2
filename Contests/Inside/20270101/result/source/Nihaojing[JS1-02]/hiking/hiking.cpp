#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n,k,a[1010],b[1010],cm[1010];
double sq[1000010],dp[1010];
bool ck(double x){
	for(int i=1;i<=n;i++){
		dp[i]=1e15;
	}
	dp[0]=0;
	for(int i=1;i<=n;i++){
		for(int j=0;j<i;j++){
			dp[i]=min(dp[i],dp[j]+sq[abs(a[i]-a[j]-k)]-x*b[i]);
		}
	}
	return dp[n]<=0;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("hiking.in","r",stdin);
	freopen("hiking.out","w",stdout);
	cin>>n>>k;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<=1000000;i++){
		sq[i]=sqrt(i);
		//cout<<sq[i]<<" ";
	}
	double l=0,r=1e9;
	for(int lixiaohan1119_lys0219_Wyc0721_neo20131118=1;lixiaohan1119_lys0219_Wyc0721_neo20131118<=67;lixiaohan1119_lys0219_Wyc0721_neo20131118++){
		double mid=(l+r)/2;
		if(ck(mid)) r=mid;
		else l=mid;
	}
	/*ck(0.097549);
	for(int i=1;i<=n;i++){
		cout<<cm[i]<<" ";
	}
	cout<<"\n";
	for(int i=1;i<=n;i++){
		cout<<dp[i]<<" ";
	}*/
	cout<<fixed<<setprecision(6)<<l;
	return 0;
}

