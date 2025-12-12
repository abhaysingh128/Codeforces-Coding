#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    vector<long long> a(n), b(n);
    for (int i = 0; i < n; ++i) cin >> a[i];
    for (int i = 0; i < n; ++i) cin >> b[i];

    for (int turn = 1; turn <= k; ++turn) {
        // find index maximizing a[i] + b[i]
        long long bestSum = LLONG_MIN;
        int idxSum = 0;
        for (int i = 0; i < n; ++i) {
            long long cur = a[i] + b[i];
            if (cur > bestSum) { bestSum = cur; idxSum = i; }
        }

        // find index minimizing b[i] (best to subtract to keep total large;
        // subtracting a negative b actually increases sum)
        long long bestB = LLONG_MAX;
        int idxSub = 0;
        for (int i = 0; i < n; ++i) {
            if (b[i] < bestB) { bestB = b[i]; idxSub = i; }
        }

        if (turn % 2 == 1) {
            // odd turn: add at idxSum
            a[idxSum] += b[idxSum];
        } else {
            // even turn: subtract at idxSub (min b)
            a[idxSub] -= b[idxSub];
        }
    }

    long long sum = 0;
    for (auto x : a) sum += x;
    cout << sum << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; if (!(cin >> t)) return 0;
    while (t--) solve();
    return 0;
}
