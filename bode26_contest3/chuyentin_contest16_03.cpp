#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL), cout.tie(NULL);
    int l, n, darks = 0, ans = 0;
    cin >> l >> n;
    vector<int> diff(l+2, 0);
    for (int i = 0, x, r, L, R; i < n; i++) {
        cin >> x >> r;
        L = max(1LL, x-r);
        R = min(l, x+r);
        diff[L]++;
        diff[R+1]--;
    }
    for (int i = 1, curr = 0; i<=l; i++) {
        diff[i] += diff[i-1];
        if (diff[i] == 0) darks++, curr++, ans = max(ans, curr);
        else curr = 0;
    }
    if (darks == 0) cout << "0 0" << "\n";
    else cout << darks << " " << ans << "\n";
}