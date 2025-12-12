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
  int cnt;
  for(int i=0;i<n;i++)
  {
    cnt=0;
    for(int j=0;j<n;j++)
    {
        if(grid[i][j]=='#')
        {
            cnt++;
        }
        else cnt--;
    }
    if(cnt==3)
    cout<<"NO"<<'\n';
    return;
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