#include<bits/stdc++.h>
using namespace std;
#define int long long
#define debug(name) cerr<<#name<<":"<<(name)<<"\n";
int n,k;
struct nd{
    int t,b;
}a[300010];
bool cmp(nd a,nd b){
    return a.b>b.b;
}
priority_queue<int,vector<int>,greater<int> >pq;
signed main(){
    freopen("playlist.in","r",stdin);
    freopen("playlist.out","w",stdout);
    cin>>n>>k;
    for (int i=1;i<=n;i++) cin>>a[i].t>>a[i].b;
    sort(a+1,a+1+n,cmp);
    int p=0,sum=0,ans=0;
    for (int i=1;i<=n;i++){
        int B=a[i].b;
        if (p>=k) {
            int now=pq.top();
            if (now<a[i].t) {
                pq.pop();
                pq.push(a[i].t);
                sum+=a[i].t-now;
            }
        }else {
            pq.push(a[i].t);
            sum+=a[i].t;
            p++;
        }
        ans=max(ans,B*sum);
    }
    cout<<ans<<"\n";
    return 0;
}