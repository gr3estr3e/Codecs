#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    int n, i, j, ans = LLONG_MAX;
    cin >> n;
    vector<int> b(n), c(n);
    for (int i = 0; i < n; i++) cin >> b[i];
    for (int i = 0; i < n; i++) cin >> c[i];
    sort (b.begin(), b.end());
    sort (c.begin(), c.end());

    i = 0, j = n-1;
    while (i < n && j >= 0) {
        ans=min(ans, abs(b[i]+c[j]));
        if (b[i] + c[j] > 0) j--;
        else i++;
    }
    cout << ans << "\n";
}