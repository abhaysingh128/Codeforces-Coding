#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		int cnt=0;
		vector<int>stick(4);
		for(int i=0;i<4;i++)
		{
			cin>>stick[i];
		}
		for(int i=1;i<4;i++)
		{
			if(stick[i-1]==stick[i]) cnt++;
			else break;
		}

		if(cnt==3) cout << "YES" << endl;
		else cout << "NO" << endl;
	}
	return 0;
}
