#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e3+10;
struct node{
	int l,r;
};
int t[N];
node a[N];
int aa[N],s[N],tmp[N];
int c[N];
int n;
signed main(){
	freopen("kitchen.in","r",stdin);
	freopen("kitchen.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>t[i];
	}
	sort(t+1,t+n+1);
	int ans=0,pt=0;
	a[0].r=-114514;
	for(int i=1;i<=n;i++){
		if(t[i]>a[pt].r+1){
			pt++;
			a[pt].l=t[i];
			a[pt].r=t[i];
		}
		else if((a[pt].r+1)-t[i]>=t[i]-(a[pt].l-1)&&a[pt].l-1>0){
			a[pt].l--;
			ans+=t[i]-a[pt].l;
			if(a[pt].l-a[pt-1].r==1){
				a[pt-1].r=a[pt].r;
				pt--;
			}
		}
		else{
			a[pt].r++;
			ans+=a[pt].r-t[i];
		}
	}
	cout<<ans;
	return 0;
}
