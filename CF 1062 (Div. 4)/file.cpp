#include<bits/stdc++.h>
using namespace std;
void solve()
{
  int n;
  cin>>n;
  vector<vector<char>> grid(n, vector<char>(n));
  for(int i = 0; i < n; ++i){
    for (int j = 0; j < n; ++j){
        cin >> grid[i][j];
    }
  }
  int hcnt;
  int dcnt;
  int cnt;
  for(int i=0;i<n;i++)
  {
    cnt=0;
    dcnt=0;hcnt=0;
    for(int j=0;j<n;j++)
    {
        if(grid[i][j]=='#')
        {
            hcnt++;
        }
        else dcnt++;
        if(j==3&&hcnt>=3){

           cout<<"NO"<<'\n';
           return; 
        }
    }
    cnt=abs(hcnt-dcnt);
    if(cnt>=3){
        cout<<'NO'<<'\n';
        return;
    }
  }
  cout<<"YES"<<'\n';
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
}