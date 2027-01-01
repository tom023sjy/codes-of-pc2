#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1005;
int n,l,x[N],b[N];
double dp[N],sq[N][N];
double Abs(double I_AK_IOI) {return (I_AK_IOI>=0)?I_AK_IOI:-I_AK_IOI;}
double Val(int i,int j,double mid) {return 1.0*mid*b[i]-sq[i][j];}
bool check(double mid)
{
	for(int i=1;i<=n;i++) dp[i]=Val(i,0,mid);
	dp[1]=Val(1,0,mid);
	for(int i=2;i<=n;i++)
		for(int j=1;j<=i-1;j++)
			dp[i]=max(dp[i],dp[j]+Val(i,j,mid));
	return dp[n]>=0.0;
}
signed main()
{
	freopen("hiking.in","r",stdin);
	freopen("hiking.out","w",stdout);
	cin>>n>>l;
	for(int i=1;i<=n;i++) cin>>x[i]>>b[i];
	for(int i=1;i<=n;i++)
		for(int j=0;j<i;j++)
			sq[i][j]=sqrt(Abs(1.0*(x[i]-x[j]-l)));
	double l=0,r=1.0*sq[n][0]/b[n],mid;
	for(int i=1;i<=70;i++)
	{
		mid=1.0*(l+r)/2;
		if(check(mid)) r=mid;
		else l=mid;
	}
	cout<<fixed<<setprecision(6)<<r;
}
