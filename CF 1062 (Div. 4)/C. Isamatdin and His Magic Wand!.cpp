#include<bits/stdc++.h>
using namespace std;


void solve(vector<long long>toy,int n)
{
	int cnt=0;
    for(int i=0;i<n;i++)
		{
			if(toy[i]%2==0) cnt++;
			
		}

		if(cnt!=n && cnt!=0)
		{
			sort(toy.begin(),toy.end());
		}
		for(int i=0;i<n;i++)
		{
			cout<<toy[i]<<" ";
		}	
}
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		int n;
		cin>>n;
		vector<long long>toy(n);
		for(int i=0;i<n;i++)
		{
			cin>>toy[i];
		}
		solve(toy,n);
		cout<<endl;
	}
	return 0;
}
