#include <bits/stdc++.h>
using namespace std;
const int N=2e3+5;
int n;
int t[N];
int book[N*100];
int ans;
int main()
{
	freopen("kitchen.in","r",stdin);
	freopen("kitchen.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>t[i];
	sort(t+1,t+1+n);
	for(int i=1;i<=n;i++)
	{
		if(!book[t[i]]) book[t[i]]=1;
		else
		{
			int minn=1e9,idx=0;
			for(int j=1;;j++)
			{
				if(!book[j] && j>t[i])
				{
					if(minn>abs(j-t[i]))
					{
						minn=abs(j-t[i]);
						idx=j;
					}
					break;
				}
				else if(!book[j])
				{
					if(minn>abs(j-t[i]))
					{
						minn=abs(j-t[i]);
						idx=j;
					}
				}
			}
			book[idx]=1;
			ans+=minn;
		}
	}
	cout<<ans;
	return 0;
}
