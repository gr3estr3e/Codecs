#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    int n, q;
    cin >> n >> q;
    vector<int> pref(n+1, 0);
    for (int i = 1, x; i<=n; i++) {
        cin >> x;
        pref[i] = pref[i-1] + x;
    }
    for (int i = 0, l, r; i < q; i++) {
        cin >> l >> r;
        cout << pref[r] - pref[l-1] << "\n";
    }
}