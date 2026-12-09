#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    int n, k, x, a, b, c, ans = 0;
    cin >> n >> k;
    cin >> x >> a >> b >> c;
    for (int i = 1; i <= n; i++) {
        if (i > 1) x = (a*x+b) % c;
        int cnt = min({i, n-i+1, k, n-k+1});
        if (cnt & 1) {
            ans ^= x;
        }
    }
    cout << ans << "\n";
}