#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,a[200010],k;
#define debug(name) //cerr<<#name<<":"<<(name)<<"\n";
bool check(int t){
    debug(t);
    int p=(lower_bound(a+1,a+1+n,t)-a);
    debug(p);
    if (n-p>n/2) return 1;
    int q=(p-n/2-1),res=0;
    debug(q);
    for (int i=p-1;i>=p-q;i--) res+=(t-a[i]);
    debug(res);
    return res<=k;
}
signed main(){
    freopen("median.in","r",stdin);
    freopen("median.out","w",stdout);
    cin>>n>>k;
    for (int i=1;i<=n;i++) cin>>a[i];
    sort(a+1,a+1+n);
    int l=1,r=1000000000000,ans=-1;
    while(l<=r){
        int mid=(l+r)/2;
        if (check(mid)) l=mid+1,ans=mid;
        else r=mid-1;
    }
    cout<<ans<<"\n";
    return 0;
}