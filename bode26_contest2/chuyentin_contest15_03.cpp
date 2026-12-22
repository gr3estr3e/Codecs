#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL), cout.tie(NULL);
    int m, n;
    cin >> m >> n;
    vector<vector<int>> a(m+1, vector<int>(n+1)), pref(m+1, vector<int>(n+1, 0));
    vector<int> ans_arr;
    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
            pref[i][j] = pref[i-1][j] + pref[i][j-1] - pref[i-1][j-1] + a[i][j];
        }
    }
    for (int k = 1, ans = LLONG_MIN; k <= min(m, n); k++) {
        for (int r = k; r <= m; r++)     {
            for (int c = k; c <= n; c++) {
                int x = r-k+1, y = c-k+1, z = r, t = c;
                int x2 = r-k+2, y2 = c-k+2, z2 = r-1, t2 = c-1;
                if (k>=3) ans = max(ans, (pref[z][t] - pref[x-1][t] - pref[z][y-1] + pref[x-1][y-1]) - (pref[z2][t2] - pref[x2-1][t2] - pref[z2][y2-1] + pref[x2-1][y2-1]));
                else ans = max(ans, (pref[z][t] - pref[x-1][t] - pref[z][y-1] + pref[x-1][y-1]));
            }
        }
        ans_arr.push_back(ans);
        ans = LLONG_MIN;
    }
    for (int i : ans_arr) cout << i << " ";
}