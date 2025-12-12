#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    for (int i = 0; i < n; ++i) cin >> a[i];
    for (int i = 0; i < n; ++i) cin >> b[i];

    int xor_a = 0, xor_b = 0;
    for (int i = 0; i < n; ++i) {
        xor_a ^= a[i];
        xor_b ^= b[i];
    }

    if (xor_a == xor_b) {
        cout << "Tie\n";
        return;
    }

    // idx = 1 for first element (1-based turns in your original code)
    int idx = 1;
    for (int i = 0; i < n; ++i, ++idx) {
        if (idx % 2 == 0) { // even turn (player Mai in your logic)
            if (xor_b < xor_a) {
                // Update XORs in O(1) for swapping a[i] and b[i]
                xor_a = xor_a ^ a[i] ^ b[i];
                xor_b = xor_b ^ b[i] ^ a[i];
                swap(a[i], b[i]);
            }
        } else { // odd turn (player Ajisai in your logic)
            if (xor_a < xor_b) {
                xor_a = xor_a ^ a[i] ^ b[i];
                xor_b = xor_b ^ b[i] ^ a[i];
                swap(a[i], b[i]);
            }
        }
    }

    if (xor_a > xor_b) cout << "Ajisai\n";
    else if (xor_b > xor_a) cout << "Mai\n";
    else cout << "Tie\n";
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