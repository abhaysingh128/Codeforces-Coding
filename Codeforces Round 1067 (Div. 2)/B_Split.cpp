#include<bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin>>n;
    vector<int> a(2*n);
    for(int i=0;i<2*n;i++)
    {
        cin>>a[i];
    }
    unordered_map<int, int> freq;
    for (int i = 0; i < 2*n; i++) {
        freq[a[i]]++;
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