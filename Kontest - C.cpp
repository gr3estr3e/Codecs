#include <bits/stdc++.h>
#define int long long

const int mod = 1e9+7;
using namespace std;

signed main() {
    int n;
    cin >> n;
    vector<string> a(n); for (int i = 0; i < n; i++) cin >> a[i];
    vector<vector<int>> dp(n+1, vector<int>(n+1, 0));
    if (a[0][0] == '.') dp[0][1] = 1;
    else dp[1][0] = 0;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (a[i-1][j-1] == '*') dp[i][j] = 0;
            else {
                if (i > 0) dp[i][j] = (dp[i-1][j] + dp[i][j]) % mod;
                if (j > 0) dp[i][j] = (dp[i][j-1] + dp[i][j]) % mod; 
            }
        }
    }
    cout << dp[n][n] << "\n";
}