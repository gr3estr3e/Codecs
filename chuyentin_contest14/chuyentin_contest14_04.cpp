#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, ans = 0;
    cin >> n;
    vector<int> a(n+1), pref(n+1, 0), pos;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        pref[i] = pref[i-1] + a[i];
    }
    for (int i = 1; i <= n; i++) {
        if ((pref[i] - pref[0]) == (pref[n] - pref[i-1])) {
            ans++;
            pos.push_back(i);
        }
    }
    cout << ans << "\n";
    for (int i : pos) cout << i << " ";
}