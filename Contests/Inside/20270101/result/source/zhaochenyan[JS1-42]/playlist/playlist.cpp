#include <bits/stdc++.h>
using namespace std;

int n,k;
long long tsum,ans;

int main()
{
	freopen("playlist.in","r",stdin);
	freopen("playlist.out","w",stdout);
	
	cin >> n >> k;
	vector<pair<int,int> > song(n);
	for(int i = 0;i < n;i++)
		cin >> song[i].second >> song[i].first;
	sort(song.begin(),song.end(),greater<pair<int,int> >());
	priority_queue<int,vector<int>,greater<int> > t0;
	for(vector<pair<int,int> >::iterator it = song.begin();it != song.end();it++)
	{
		int b = it->first,t = it->second;
		t0.push(t);
		tsum += t;
		if(t0.size() > k)
		{
			tsum -= t0.top();
			t0.pop();
		}
		ans = max(ans,tsum*b);
	}
	cout << ans;
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
