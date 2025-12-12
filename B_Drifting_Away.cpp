#include<bits/stdc++.h>
using namespace std;

void solve()
{
 string s;
 cin>>s;
 int n=s.length();
 int cnt=0;
 int nc=0;
 int i=0;
 while(i<n&&i>=0)
 {
    if(cnt>n||nc>1) {
        cout<<-1<<endl;
        return;
    }
    else if(s[i]=='*'){
        cnt++;
        i++;
        nc++;
    }
    else if(s[i]=='>'){
        cnt++;
        i++;
    }
    else if(s[i]=='<') {
        cnt++;
        i--; 
    }
}
cout<<cnt<<endl;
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