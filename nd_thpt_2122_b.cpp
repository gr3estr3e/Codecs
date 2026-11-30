#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    freopen("CHONBI.INP", "r", stdin);
    freopen("CHONBI.OUT", "w", stdout);
    int n, m, ans = 0;
    cin >> n >> m;
    vector<pair<int, int>> balls(m);
    for (int i = 0; i < m; i++) {
        cin >> balls[i].second >> balls[i].first;
    }
    sort(balls.rbegin(), balls.rend());

    for (int i = 0, r = n, take; i< m; i++) {
        take = min(balls[i].second, r);
        ans += take * balls[i].first;
        r -= take;
    }
    cout << ans << "\n";
}