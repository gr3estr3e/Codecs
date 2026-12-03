#include <bits/stdc++.h>
#define int long long
using namespace std;
// const int maxn = 2e5;


signed main() {
    int n, q; cin >> n >> q;
    vector<vector<int>> prefs(n+1, vector<int>(n+1, 0));

    string forests;
    for (int i = 1; i <= n ;i++) {
        string forest; cin >> forest;
        forests.append(forest);
        for (int j = 1, v; j <= n; j++) {
            if (forest[j-1] == '*') v = 1;
            else v = 0;
            prefs[i][j] = v + prefs[i-1][j] + prefs[i][j-1] - prefs[i-1][j-1];
        }
    }
    for (int i = 0, x1, y1, x2, y2; i < q; i++) {
        cin >> x1 >> y1 >> x2 >> y2;
        cout << prefs[x2][y2] -prefs[x2][y1-1]-prefs[x1-1][y2]+prefs[x1-1][y1-1] << "\n";
    }
}