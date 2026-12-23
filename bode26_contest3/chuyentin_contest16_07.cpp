#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL), cout.tie(NULL);
    int n, m, k;
    cin >> n >> m >> k;
    vector<int> a(n+1), diff(n+2, 0), counts(m+2, 0);
    vector<pair<pair<int, int>, int>> actions;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int j = 0, l, r, d; j < m; j++) {
        cin >> l >> r >> d;
        actions.push_back({{l, r}, d});
    }
    //     diff[l] += d;
    //     diff[r+1] -= d;
    // }
    // for (int i = 1; i <= n; i++) {
    //     diff[i] += diff[i-1];
    // }
    for (int i = 0, x, y; i < k; i++) {
        cin >> x >> y;
        counts[x]++;
        counts[y+1]--;
    }
    for (int i = 1; i <= m; i++) counts[i] += counts[i-1];
    for (int i = 0; i < m; i++) {
        int l = actions[i].first.first, r = actions[i].first.second, d = actions[i].second;
        int g = d*counts[i+1];
        diff[l] += g;
        diff[r+1] -= g;
    }
    for (int i = 1; i <= n; i++) {
        diff[i] += diff[i-1];
        cout << (a[i] + diff[i]) << (i == n ? "\n" : " ");
    }
}