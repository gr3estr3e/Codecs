#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    int n, ans = 0;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i < j && a[i] > 2*a[j]) ans++;
        }
    }
    cout << ans << "\n";
}