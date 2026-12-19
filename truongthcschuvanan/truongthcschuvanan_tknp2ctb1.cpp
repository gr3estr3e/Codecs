#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    freopen("demtong.inp", "r", stdin);
    freopen("demtong.out", "w", stdout);
    int n, q;
    cin >> n >> q;
    vector<int> a(n+1), pref(n+1, 0);
    for (int i = 1; i <= n; i++) cin >> a[i];
    sort(a.begin()+1, a.end());
    for (int i = 1; i <= n; i++) {
        pref[i] = pref[i-1] + a[i];
        // cout << pref[i] << " ";
    }
    for (int i = 0, l, r; i < q; i++) {
        cin >> l >> r;
        auto f_l = lower_bound(a.begin()+1, a.end(), l);
        auto f_r = upper_bound(a.begin()+1, a.end(), r)-1;
        // cout << pref[r] - pref[l-1] << "\n";
        if (l > r) cout << 0 << " " << 0 << "\n";
        else cout << (f_r - f_l + 1) << " " << (pref[r] - pref[l-1]) << "\n";
    }
}