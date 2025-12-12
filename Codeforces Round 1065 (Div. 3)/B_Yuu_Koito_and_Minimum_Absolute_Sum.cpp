#include<bits/stdc++.h>
using namespace std;

void solve()
{
 int n;
 cin>>n;
 vector<int> a(n);
 vector<int>b(n-1);
 long long sum=0;
 for(int i=0;i<n;i++)
 {
    cin>>a[i];
 }
 for(int i=0;i<n;i++)
 {
    for(int j=0;j<n-1;j++)
    {
        if(a[i]==-1){
        a[i]=j;
        b[j]=j-a[i];
        }
    }
    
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