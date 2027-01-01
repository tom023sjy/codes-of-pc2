#include <iostream>
#include <algorithm>
#include <cmath>
#include <climits>
using namespace std;
int n,a[2005],dp[2005][4005],minn[4005],ans=INT_MAX;
int main()
{
	freopen("kitchen.in","r",stdin);
	freopen("kitchen.out","w",stdout);
	cin >> n;
	for(int i=1;i<=n;i++)
	{
		cin >> a[i];
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++)
	{
		dp[i][i]=dp[i-1][i-1]+abs(a[i]-i);
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=i+1;j<=n*2;j++)
		{
			dp[i][j]=min(minn[j-1]+abs(j-a[i]),dp[i][j-1]);
		}
		minn[i]=INT_MAX;
		for(int k=i+1;k<=2*n;k++)
		{
			minn[k]=min(minn[k-1],dp[i][k]);
		}
	}
	for(int i=n;i<=n*2;i++)
	{
		ans=min(ans,dp[n][i]);
	}
	cout << ans;
	return 0;
}
