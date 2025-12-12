#include<bits/stdc++.h>
using namespace std;

void solve()
{
  int n,a;
  cin>>n>>a;
  int arr[n];
  int pos=0;
  for(int i=0;i<n;i++)
  {
    cin>>arr[i];
  }
  sort(arr, arr + n);
  for(int i=0;i<n;i++)
  {
    if(arr[i]>=a) break;
    pos=i;
  }
  int ele=n-pos;
  if(ele>n/2) mid=(arr[pos+1]+arr[pos+2])/2;
  else mid=arr[pos]
  cout<<mid<<endl;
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