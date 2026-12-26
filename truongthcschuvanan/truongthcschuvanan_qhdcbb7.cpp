#include <bits/stdc++.h>
#define int long long

const int mod = 1e9+7;
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL), cout.tie(NULL);
    // freopen("duongdi.inp", "r", stdin);
    // freopen("duongdi.out", "w", stdout);
    int n, m;
    cin >> n >> m;
    vector<vector<int>> dp(n+1, vector<int>(m+1, 0)), a(n+1, vector<int>(m+1, 0));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> a[i][j];
        }
    }
    dp[0][0] = 1, dp[0][1] = 1, dp[1][0] = 1;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (a[i][j] == -1) dp[i][j] = 0;
            else {
                if (i > 0) dp[i][j] = (dp[i-1][j] + dp[i][j]) % mod;
                if (j > 0) dp[i][j] = (dp[i][j-1] + dp[i][j]) % mod;
            }
        }
    }
    cout << (dp[n][m] != 0 ? dp[n][m] : -1) << "\n";
}