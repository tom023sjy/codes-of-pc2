#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define F(i,j,k,l) for(int i=j;i<=k;i+=l)
#define f(i,j,k,l) for(int i=j;i>=k;i-=l)
#define W while
#define gc getchar
#define pc putchar
#define debug(x) cerr<<#x<<' '<<x<<'\n';
const int N=2e3+5;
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
int n,a[N];
bool vis[3*N];
int ans;
bool ok=0;
struct tim {
	int num,c;
	bool operator < (const tim &x)const{
		return c>x.c;
	}
};
tim cnt[N];
inline void solve(){
    n=read();
    F(i,1,n,1) a[i]=read();
    F(i,1,n-1,1){
    	if(a[i]==a[i+1]){
    		ok=1;
    		break;
		}
	}
	if(!ok){
		write(0);
		return;
	}
    sort(a+1,a+n+1);
    F(i,1,n,1){
	    	if(!vis[a[i]]){
	    		vis[a[i]]=1;
	    		continue;
			}
			int l=a[i],r=a[i];
			bool ok=1;
			W(1){
				if(l<=0){
					ok=0;
					break;
				}else{
					if(!vis[l]){
						vis[l]=1;
						ans+=abs(a[i]-l);
						break;
					}
					if(!vis[r]){
						vis[r]=1;
						ans+=abs(r-a[i]);
						break;
					}
				}
				l-=1,r+=1;
			}
			if(!ok){
				r=a[i];
				W(1){
					if(!vis[r]){
						vis[r]=1;
						ans+=abs(r-a[i]);
						break;
					}
					r+=1;
				}
			}
	}
	write(ans);
}
int main(){
    freopen("kitchen.in","r",stdin);
    freopen("kitchen.out","w",stdout);
    int _=1;//_=read();
    W(_--) solve();
    return 0;
}
