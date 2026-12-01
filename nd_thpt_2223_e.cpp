#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("CSBN.INP", "r", stdin);
    freopen("CSBN.OUT", "w", stdout);
    int n, i, j, ans = 0; cin >> n;
    vector<int> a(n); for (int i = 0; i < n; i++) cin >> a[i];

    sort(a.begin(), a.end());
    i = 0, j = n-1;
    for (i; i < n;) {
        j = i;
        while (j < n&&a[i]==a[j]) j++;
        int k = j-i;
        ans += (k*(k-1))/2;
        i = j;
    }
    cout << ans << "\n";
}