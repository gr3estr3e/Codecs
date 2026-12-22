#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL), cout.tie(NULL);
    int n, m, ans = 0;
    cin >> n >> m;
    vector<int> a(n+1), diff(n+2, 0);
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 0, l, r, x; i < m; i++) {
        cin >> l >> r >> x;
        diff[l] += x;
        diff[r+1] -= x;
    }
    for (int i = 1; i <= n; i++) {
        diff[i] += diff[i-1];
        ans += max(0LL, a[i]-diff[i]);
    }
    // ans = accumulate(a.begin(), a.end(), 0);
    cout << ans << "\n";
}