#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2005,INF=1e18;
int n,ans=INF,t[N],dp[N][N*2];
signed main()
{
	freopen("kitchen.in","r",stdin);
	freopen("kitchen.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>t[i];
	sort(t+1,t+n+1);
	for(int i=1;i<=n;i++)
		for(int j=1;j<=2*n;j++)
			dp[i][j]=INF;
	for(int j=1;j<=2*n;j++) dp[1][j]=abs(t[1]-j);
	for(int i=2;i<=n;i++)
	{
		int Min=INF;
		for(int j=1;j<=2*n;j++)
			dp[i][j]=min(Min+abs(t[i]-j),INF),Min=min(Min,dp[i-1][j]);
	}
	for(int j=1;j<=2*n;j++) ans=min(ans,dp[n][j]);
	cout<<ans;
}
