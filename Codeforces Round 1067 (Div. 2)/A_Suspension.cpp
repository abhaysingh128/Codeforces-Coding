#include<bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin>>n;
    int y ,r;
    cin>>y>>r;
    int yp=0;
    int rp=0;
    yp=y/2;
    rp=r;
    int ans=yp+rp;
    if(ans<n) cout<<ans<<endl;
    else cout<<n<<endl;
        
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