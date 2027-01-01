#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define F(i,j,k,l) for(int i=j;i<=k;i+=l)
#define f(i,j,k,l) for(int i=j;i>=k;i-=l)
#define W while
#ifdef __unix__
#define gc getchar_unlocked
#define pc putchar_unlocked
#else
#define gc _getchar_nolock
#define pc _putchar_nolock
#endif
const int N=3e5+5;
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
ll n,k;
ll ans=0,t=0,b=0;
struct music{
	ll t,b;
	bool operator < (const music &x)const{
		return t>x.t;
	}
};
inline bool cmp1(music x,music y){
	return x.t>y.t;
}
inline bool cmp2(music x,music y){
	return x.b>y.b;
}
music a[N];
priority_queue<music> pq;
set<ll> bi;
int vis[N],tim=1;
inline void dfs(int siz,int now){
	ll minb=1e18,sumt=0;
	if(siz>k) return;
	vis[now]=tim;
	F(i,1,n,1){
		if(vis[i]==tim){
			minb=min(minb,a[i].b);
			sumt+=a[i].t;
		}
	}
	ans=max(ans,sumt*minb);
	F(i,1,n,1){
		if(vis[i]==tim) continue;
		dfs(siz+1,i);
		vis[i]=tim-1;
	}
}
inline void solve(){
    n=read(),k=read();
    F(i,1,n,1) a[i].t=read(),a[i].b=read();
    if(n<=20){
    	dfs(1,1);
    	write(ans);
    	return;
	}
    if(k==1){
    	ll ans=0;
    	F(i,1,n,1) ans=max(ans,a[i].t*a[i].b);
    	write(ans);
    	return ;
	}else{
		bool flag=0;
		F(i,1,n-1,1) if(a[i].b!=a[i+1].b){flag=1;break;}
		if(!flag){
			sort(a+1,a+n+1,cmp1);
			ll t=0;
			F(i,1,k,1) t+=a[i].t;
			write(t*a[1].b);
			return;
		}else{
			flag=0;
			F(i,1,n-1,1) if(a[i].t!=a[i+1].t){flag=1;break;}
			if(!flag){
				sort(a+1,a+n+1,cmp2);
				ll t=0,b=1e18;
				F(i,1,k,1){
					t+=a[i].t;
					b=min(b,a[i].b);
					ans=max(ans,t*b);
				}
				write(ans);
				return;
			}
		}
	}
    F(i,1,n,1){
    	if(pq.size()<k){
    		t+=a[i].t;
    		bi.insert(a[i].b);
    		b=(*bi.begin());
    		pq.push({a[i].t,a[i].b});
    		ans=max(ans,t*b);
		}else{
			music tmp=pq.top();
			bi.erase(tmp.b);
			b=(*bi.begin());
			ll val=min(a[i].b,b)*a[i].t;
			if(val>min(tmp.b,b)*tmp.t){
				t-=tmp.t;
				t+=a[i].t;
				pq.pop();
				b=(*bi.begin());
				bi.insert(a[i].b);
				b=min(b,a[i].b);
				pq.push({a[i].t,a[i].b});
			}else bi.insert(tmp.b);
			ans=max(ans,t*b);
		}
	}
	write(ans);
}
int main(){
    freopen("playlist.in","r",stdin);
    freopen("playlist.out","w",stdout);
    int _=1;//_=read();
    W(_--) solve();
    return 0;
}
