#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    // cin.tie(nullptr);
    int n, k, ans = 0;
    cin >> n >> k;
    map<int, int> kount;
    vector<int> a(n+1), pref(n+1, 0);
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        if (a[i] & 1) pref[i] = pref[i-1] + 1;
        else pref[i] = pref[i-1] + 0;
    }
    kount[0] = 1;
    for (int i = 1; i <= n; i++) {
        if (pref[i] - k >= 0) {
            ans+=kount[pref[i]-k];
        }
        kount[pref[i]]++;
    }
    cout << ans << "\n";
}