#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int n,l;
int x[N],b[N];
double dp[N];
bool check(double xx)
{
	for(int i=0;i<=n;i++) dp[i]=-1000000000.0;
	dp[0]=0.0;
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<i;j++)
		{
			double idx=x[i]*1.0-x[j]*1.0-l*1.0;
			dp[i]=max(dp[i],dp[j]+xx*b[i]*1.0-sqrt(abs(idx-0)));
		}
	}
	if(dp[n]>=-1e-6) return true;
	return false;
}
signed main()
{
	freopen("hiking.in","r",stdin);
	freopen("hiking.out","w",stdout);
	cin>>n>>l;
	for(int i=1;i<=n;i++) cin>>x[i]>>b[i];
	double L=0.0,R=1000000000.0,ans=0.0;
	while(L+1e-6<R)
	{
		double mid=(L+R)/2;
		if(check(mid)) R=mid,ans=mid;
		else L=mid;
	}
	printf("%.6lf",ans);
	return 0;
}
