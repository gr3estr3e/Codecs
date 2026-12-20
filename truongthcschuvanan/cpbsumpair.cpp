#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t; cin >> t;
    while (t--) {
        int n, l, r, i, j, ans_r = 0, ans_l = 0; cin >> n >> l >> r;
        vector<int> a(n); for (int i = 0; i < n; i++) cin >> a[i];
        sort(a.begin(), a.end());
        i = 0, j = n-1;
        while (i < j) {
            if (a[i] + a[j] <= r) ans_r += (j-i), i++;
            else j--;
        }
        i = 0, j = n-1;
        while (i < j) {
            if (a[i] + a[j] <= l-1) ans_l += (j-i), i++;
            else j--;
        }
        cout << (l <= r ? ans_r-ans_l : 0) << "\n";
    }
}