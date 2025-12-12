#include<bits/stdc++.h>
using namespace std;
int static t[1001][1001];

int knapsack(int wt[],int val[], int n, int w)
{
	for(int i=0;i<n+1;i++){
		for(int j=0;j<n+1;j++){
			if(i==0||j==0) t[i][j]=0;
		}
	}
	for(int i=1;i<n+1;i++){
		for(int j=1;j<n+1;j++){
			if(wt[i-1]<=j)
				t[i][j]=max(val[i-1]+t[i-1][j-wt[i-1]],t[i-1][j]);
			else t[i][j]=t[i-1][j];

		}
	}
	return t[n][n];
}

int main()
{
	int n;
	cin>>n;
	int wt[n],val[n];
	int w;
	cin>>w;
	memset(t,-1,sizeof(t));
	for(int i=0;i<n;i++){
		cin>>wt[i];
	}
	for(int i=0;i<n;i++){
		cin>>val[i];
	}
	int ans=knapsack(wt,val,n,w);
	cout<<ans<<endl;
	return 0;
}