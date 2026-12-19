#include <bits/stdc++.h>
#define int long long
typedef __int128 int128;
using namespace std;

signed main() {
    freopen("doanngan.inp", "r", stdin);
    freopen("doanngan.out", "w", stdout);
    int n, s, ans = 0;
    cin >> n >> s;
    vector<int> a(n+1), pref(n+1, 0);
    for (int i = 1; i <= n; i++) cin >> a[i], pref[i] = pref[i-1] + a[i];

    for (int r = 1, l = 1; r <= n; r++) {
        int128 curr = pref[r] - pref[l-1];
        if (curr >= s) {
            ans = max(ans, r-l+1);
            while (l <= r && curr > s) l++, curr = pref[r] - pref[l-1];
        }
    }
    cout << (ans == n+1 ? ans : -1) << "\n";
}