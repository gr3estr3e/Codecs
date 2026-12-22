#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL), cout.tie(NULL);
    int n, q;
    cin >> n >> q;
    vector<int> a(n+1), diff(n+2);
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 0, l, r, x; i < q; i++) {
        cin >> l >> r >> x;
        diff[l] ^= x;
        diff[r+1] ^= x;
    }
    for (int i = 1; i <= n; i++) {
        diff[i] ^= diff[i-1];
        a[i] = diff[i] ^ a[i];
    }
    for (int i = 1; i <= n; i++) cout << a[i] << " ";
}