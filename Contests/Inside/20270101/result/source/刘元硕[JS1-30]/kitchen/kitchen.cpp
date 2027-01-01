#include <bits/stdc++.h>
using namespace std;
#define int long long
#define debug(name) cerr << #name << ":" << (name) << "\n";
int n, a[100020], ans, dp[2005][4005],mi[2005][4005];
signed main(){
    freopen("kitchen.in","r",stdin);
    freopen("kitchen.out","w",stdout);
    cin >> n;
    for (int i = 1; i <= n; i++){
        cin >> a[i];
    }
    sort(a+1,a+1+n);
    mi[1][0]=1000000000000000;
    for (int i=1;i<=n*2;i++){
        dp[1][i]=abs(i-a[i]);
        mi[1][i]=min(mi[1][i-1],dp[1][i]);
    } 
    for (int i=2;i<=n;i++) {
        mi[i][i-1]=100000000000000;
        for (int j=i;j<=n*2;j++){
            dp[i][j]=mi[i-1][j-1]+abs(j-a[i]);
            mi[i][j]=min(mi[i][j-1],dp[i][j]);
            // cout<<i<<" "<<j<<" "<<dp[i][j]<<" "<<mi[i-1][j-1]<<" "<<a[i]<<"\n";
        }
    }
    int ans=1000000000000000;
    for (int i=n;i<=n*2;i++) {
        ans=min(ans,dp[n][i]);
        // cout<<i<<" "<<dp[n][i]<<"\n";
    }
    cout<<ans<<"\n";
    return 0;
}