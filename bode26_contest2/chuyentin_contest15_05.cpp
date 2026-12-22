#include <bits/stdc++.h>
#define int long long
#define INT_MAX LLONG_MAX
#define INT_MIN LLONG_MIN
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL), cout.tie(NULL);
    int m, n, k, ans = 0, curr = 0;
    cin >> m >> n >> k;
    vector<vector<int>> a(m+1, vector<int>(n+1)), pref(m+1, vector<int>(n+1, 0));
    vector<int> cols(n+1, 0);

    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
            pref[i][j] = pref[i][j-1] + pref[i-1][j] - pref[i-1][j-1] + a[i][j];
        }
    }
    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) cols[j] = 0;
        for (int j = i; j <= m; j++) {
            unordered_map<int, int> ind;
            ind.reserve(n+1);
            // ind.clear();
            ind[0] = 1, curr = 0;

            for (int t = 1; t <= n; t++) {
                cols[t] += pref[j][t] - pref[j][t-1] - pref[j-1][t] + pref[j-1][t-1];
                curr += cols[t];
                ans += ind[curr-k];
                ind[curr]++;
            }
        }
    }
    cout << ans << "\n";
}