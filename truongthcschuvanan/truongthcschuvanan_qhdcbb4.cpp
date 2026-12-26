#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL), cout.tie(NULL);
    freopen("xauchung.inp", "r", stdin);
    freopen("xauchung.out", "w", stdout);
    int n, m;
    // cin >> n >> m;
    string a, b;
    cin >> a;
    cin >> b;
    n = a.size(), m = b.size();
    // vector<int> a(n+1), b(m+1);
    vector<vector<int>> dp(n+1, vector<int>(m+1, 0));
    // for (int i = 1; i <= n; i++) cin >> a[i];
    // for (int i = 1; i <= m; i++) cin >> b[i];

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (a[i-1] == b[j-1]) {
                dp[i][j] = dp[i-1][j-1] + 1;
            }
            else {
                dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
            }
        }
    }
    cout << dp[n][m] <<  "\n";
    return 0;
}