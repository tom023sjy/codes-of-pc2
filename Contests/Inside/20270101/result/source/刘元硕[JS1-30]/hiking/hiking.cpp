#include <bits/stdc++.h>
using namespace std;
#define int long long
const double eps=1e-7;
#define debug(name) cerr << #name << ":" << (name) << "\n";
int n,l,x[1005],b[1005];
int d[2005];
double dp[1005];
bool check(double k){
    double ans=-1e15;
    memset(dp,-2,sizeof dp);
    // cout<<dp[0]<<"\n";
    // dp[0]=0;
    for (int i=1;i<=n;i++) 
        for (int j=i-1;j>=1;j--)
            dp[i]=max(dp[i],dp[j]+(k*b[i]-sqrt(abs(x[i]-x[j-1]-l))));
    return dp[n]>=0;
}
signed main(){
    freopen("hiking.in","r",stdin);
    freopen("hiking.out","w",stdout);
    cin>>n>>l;
    for (int i=1;i<=n;i++)cin>>x[i]>>b[i];
    double l=0,r=10000,ans=0;
    while(r-l>eps){
        double mid=(l+r)/2;
        if (check(mid)) r=mid,ans=mid;
        else l=mid;
    }
    cout<<ans<<"\n";
    return 0;
}