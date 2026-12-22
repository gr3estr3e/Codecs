#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL), cout.tie(NULL);
    int m, n, q;
    cin >> m >> n;
    vector<vector<int>> a(m+1, vector<int>(n+1)), pref(m+1, vector<int>(n+1, 0)), marks(m+1, vector<int>(n+1, 0));
    
    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
            pref[i][j] = pref[i-1][j] + pref[i][j-1] - pref[i-1][j-1] + (a[i][j] % 2 == 0 ? a[i][j] : 0);
            marks[i][j] = marks[i-1][j] + marks[i][j-1] - marks[i-1][j-1] + (a[i][j] % 2 == 0 ? 1 : 0);
        }
    }
    cin >> q;
    for (int i = 0, x, y, z, t; i < q; i++) {
        cin >> x >> y >> z >> t;
        cout << marks[z][t] - marks[x-1][t] - marks[z][y-1] + marks[x-1][y-1] << " ";
        cout << pref[z][t] - pref[x-1][t] - pref[z][y-1] + pref[x-1][y-1] << "\n";
    }

}