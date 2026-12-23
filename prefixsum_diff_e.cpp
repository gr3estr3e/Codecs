#include <bits/stdc++.h>
#define int long long
#define INT_MIN LLONG_MIN
using namespace std;

signed main() {
    int n, ans = INT_MIN;
    cin >> n;
    vector<int> a(n), pref(n+1), suff(n+1, 0);
    for (int i = 0; i<n; i++) cin >> a[i];
    for (int i = 0, best = INT_MIN, curr = 0; i < n; i++) {
        curr = max(a[i], curr+a[i]);
        best = max(best, curr);
        pref[i] = best;
    }
    for (int i = n-1, best = INT_MIN, curr = 0; i>=0; i--) {
        curr = max(a[i], curr+a[i]);
        best = max(best, curr);
        suff[i] = best;
    }
    for (int i = 0; i+1 < n; i++) {
        ans = max(ans, pref[i]+suff[i+1]);
    }
    cout << ans << "\n";
}