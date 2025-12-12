#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    int cnt = 0;
    int i = 0;
    int block = -1;
    while (i < n)
    {
        if (s[i] == '1')
        {
            block = max(block, i + k);
        }
        else
        {
            if (i > block)
                cnt++;
        }
        i++;
    }
    cout << cnt << endl;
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
