#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    int n, m; cin >> n >> m;
    vector<int> b(m), ans; 
    vector<pair<int, int>> a(n);
    for (int i = 0 ; i < n; i++) cin >> a[i].first, a[i].second = i+1;
    for (int i = 0; i < m; i++) cin >> b[i];
    sort(a.begin(), a.end());

    for (int i = 0; i < m; i++) {
        auto p = lower_bound(a.begin(), a.end(), pair<int, int>(b[i], 0LL));
        if (p != a.end() && p->first == b[i]) {
            ans.push_back(p->second);
        } else {
            ans.push_back(0);
        }
    }
    for (int i : ans) cout << i << " ";
}