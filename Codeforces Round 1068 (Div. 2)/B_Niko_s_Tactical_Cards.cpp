#include<bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin>>n;
    vector<long long> a(n), b(n);
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<n;i++) cin>>b[i];

    long long k = 0;     
    long long min_score = 0;    
    long long maxi = 0;
    long long mini = 0;

    for(int i = 0; i < n; i++)
    {
        maxi = max(k - a[i], b[i] - min_score);
        mini = min(min_score - a[i], b[i] - k);
        k = maxi;   
        min_score = mini;  
    }

    cout << k << "\n";
}

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        solve();
    }
}
