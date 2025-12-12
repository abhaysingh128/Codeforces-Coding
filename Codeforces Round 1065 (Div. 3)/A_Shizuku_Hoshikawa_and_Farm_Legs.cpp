#include<bits/stdc++.h>
using namespace std;

void solve()
{
 int n;
 cin>>n;
 int c=0;
 if(n%2==0)
 {
    c++;
    while(n>0)
    {
        if(n%4==0)
        {
            c++;
        }
        n=n-2;
    }
    cout<<c<<endl;
 }
 else{
    cout<<0<<endl;
 }
        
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