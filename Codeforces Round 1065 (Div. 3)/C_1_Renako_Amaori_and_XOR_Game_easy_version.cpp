#include<bits/stdc++.h>
using namespace std;
int findxor_sum(vector<int>&a,int n)
{
    int xor_sum=a[0];
    for(int i=1;i<n;i++)
    {
        xor_sum=xor_sum^a[i];
    }
    return xor_sum;
}
void swap(int &a,int &b)
{
    int temp=a;
    a=b;
    b=temp;
}

void solve()
{
    int n;
    cin>>n;
    vector<int> a(n);
    vector<int>b(n);
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    for(int i=0;i<n;i++)
    {
        cin>>b[i];
    }
    int xor_sum1=findxor_sum(a,n);
    int xor_sum2=findxor_sum(b,n);
    if (xor_sum1 == xor_sum2) {
        cout<<"Tie"<<endl;
        return;
    }
    int idx=1;
    for(int i=0;i<n;i++)
    {
        if(idx%2==0)
        {
            if(xor_sum2!=1)
            {
               if(a[i]!=b[i]){
                swap(a[i],b[i]);
                xor_sum2=1;
                xor_sum1=0;
               }
            }
        }
        else
        {
            if(xor_sum1!=1)
            {
               if(a[i]!=b[i]){
                swap(a[i],b[i]);
                xor_sum1=1;
                xor_sum2=0;
               }
            }
        }
        idx++;
    }
        if(xor_sum1==1 && xor_sum2==0)
        {
            cout<<"Ajisai"<<endl;
            return;
        }
        else if(xor_sum2==1 && xor_sum1==0 )
        {
            cout<<"Mai"<<endl;
            return;
        }
        cout<<"Tie"<<endl;
        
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