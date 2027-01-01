#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define F(i,j,k,l) for(int i=j;i<=k;i+=l)
#define f(i,j,k,l) for(int i=j;i>=k;i-=l)
#define W while
#define gc getchar
#define pc putchar
#define debug(x) cerr<<#x<<" "<<x<<"\n";
const int N=2e5+5;
inline ll read(){
    ll x=0,f=1;
    char ch=gc();
    W(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=gc();
    }
    W(ch>='0'&&ch<='9'){
        x=x*10+(ch-'0');
        ch=gc();
    }
    return x*f;
}
inline void write(ll x){
    if(x==0){pc('0');return;}
    if(x<0){pc('-');x=-x;}
    int len=0;
    char s[25];
    W(x){
        s[len++]=(char)(x%10+'0');
        x/=10;
    }
    W(len) pc(s[--len]);
}
ll n,k,a[N];
inline bool check(ll x){
    ll sum=0;
    F(i,(n+1)/2,n,1){
        sum+=(x-a[i]);
        if(sum>k) return 0;
    }
    return 1;
}
inline void solve(){
    n=read(),k=read();
    F(i,1,n,1) a[i]=read();
    sort(a+1,a+n+1);
    ll l=1,r=2e18+1,ans=0;
    W(l<=r){
        ll mid=l+(r-l)/2;
        if(check(mid)) l=mid+1,ans=mid;
        else r=mid-1;
    }
    write(ans);
}
int main(){
    freopen("median.in","r",stdin);
    freopen("median.out","w",stdout);
    int _=1;//_=read();
    W(_--) solve();
    return 0;
}
