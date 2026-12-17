#include <bits/stdc++.h>
#define int long long
using namespace std;

// typedef __int128 int128;
const int mod = 1e9+7;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, q;
    cin >> n >> q;
    vector<int> a(n+1), pref(n+1, 0), pref1(n+1, 0), pref2(n+1, 0);
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        pref[i] = (pref[i-1] + a[i])%mod;
        pref1[i] = (pref1[i-1] + (i*a[i])%mod)%mod;
        pref2[i] = (pref2[i-1] + (((i*i)%mod)*a[i]%mod)%mod)%mod;
    }

    for (int i = 1, l, r, s, s1, s2; i <= q; i++) {
        cin >> l >> r;
        s = (pref[r] - pref[l-1] + mod)%mod, s1 = (pref1[r] - pref1[l-1]+mod)%mod, s2 = (pref2[r] - pref2[l-1]+mod)%mod;
        cout << ((((r-l+1-(l*r)%mod)%mod+mod)%mod) * s + ((l+r)%mod) * s1%mod - s2+mod) % mod << "\n";
    }
}