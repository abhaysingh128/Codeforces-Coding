/* imp points
1. take small no as it has more multiples
2. sort the array a and remove diplicates
3. make a covered array to mark elements, itiallaize it with true . mark false when they are multiples of any element 
4. iterate through the array
   if covered[i] continue
   else
     iterate j=2*a[i] to k with step a[i]
       lower bound of j in array
       if found mark covered[index] = true and count++

5. print n-count
6. if no way to cover all elements print n print -1
*/
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve()
{
    ll n, k;
    cin >> n >> k;
   vector<ll> a(n);
   vector <ll> b;
   vector<bool> visited(1000001, false);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    sort(a.begin(), a.end());
    a.erase(unique(a.begin(), a.end()), a.end());
      
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
}
