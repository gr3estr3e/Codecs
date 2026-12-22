#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL), cout.tie(NULL);
    int n, m, k, ans = 0, count_ans = 0;
    cin >> n >> m >> k;
    vector<int> diff(n+2, 0);
    for (int i = 1, l, r, c; i <= m; i++) {
        cin >> l >> r >> c;
        diff[l] += c;
        diff[r+1] -=c;
    }
    for (int i = 1; i <= n; i++) {
        diff[i] += diff[i-1];
        if (diff[i] > k) count_ans++;
        ans = max(ans, diff[i]);
    }
    cout << count_ans << " " << ans << "\n";
}