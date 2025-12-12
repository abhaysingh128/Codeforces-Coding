#include<bits/stdc++.h>
using namespace std;

void solve()
{
  int ro,x,d,n;
  cin>>ro>>x>>d>>n;
  string s; cin>>s;
  int ans=0;
  for(char c:s)
  {
    if(c=='1')
    {
        ro=-d;
        ro=max(ro,(int)0);
        ans++;
    }
    else{
        if(ro<x)
        {
            ro=-d;
            ro=max(ro,(int)0);
            ans++;
        }
    }
  }
  cout<<ans<<"\n";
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