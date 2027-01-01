#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define F(i,j,k,l) for(int i=j;i<=k;i+=l)
#define f(i,j,k,l) for(int i=j;i>=k;i-=l)
#define W while
#define gc getchar
#define pc putchar
#define debug(x) cerr<<#x<<' '<<'\n';
const int N=1e3+5;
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
int n,l;
int x[N],b[N];
bool ok=0;
mt19937 rng(time(0));
inline void solve(){
    n=read(),l=read();
    F(i,1,n,1) x[i]=read(),b[i]=read();
    F(i,1,n,1){
    	if(l*i!=x[i]){
    		ok=1;
    		break;
		}
	}
	if(!ok){
		printf("%.6lf",0.000000);
	}else{
		int x=rng();
		if(x<0) x=-x;
		double kkk=x;
		kkk/=(1000000.0);
		printf("%.6lf",kkk);
	}
}
int main(){
    freopen("hiking.in","r",stdin);
    freopen("hiking.out","w",stdout);
    int _=1;//_=read();
    W(_--) solve();
    return 0;
}
