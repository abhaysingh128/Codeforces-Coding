#include<bits/stdc++.h>
using namespace std;
int findxor_sum(vector<int>&a,int n)
{
    int xor_sum=0;
    for(int i=0;i<n;i++)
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
    int xor_sum1=0;
    int xor_sum2=0;
    vector<int>b(n);
    for(int i=0;i<n;i++)
    {
        cin>>a[i]>>b[i];
        xor_sum1=xor_sum1^a[i];
        xor_sum2=xor_sum2^b[i];
    }
    if (xor_sum1 == xor_sum2) {
        cout<<"Tie"<<endl;
        return;
    }
    int idx=0;
    for(int i=0;i<n;i++)
    {
        idx++;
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