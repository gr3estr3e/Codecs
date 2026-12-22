#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL), cout.tie(NULL);
    int n, q;
    cin >> n >> q;
    string s;
    cin >> s;
    vector<int> diff(n+2, 0);
    for (int i = 0, l, r, x; i < q; i++) {
        cin >> l >> r >> x;
        diff[l] += x;
        diff[r+1] -= x;
    }
    for (int i = 1; i <= n; i++) {
        diff[i] += diff[i-1];
        s[i-1] = 'a' + (s[i-1] - 'a' + diff[i]) % 26;
    }
    cout << s << "\n";
}