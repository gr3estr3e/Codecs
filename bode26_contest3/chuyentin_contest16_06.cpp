#include <bits/stdc++.h>
#define int long long
using namespace std;

const int v = 2e5;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL), cout.tie(NULL);
    int n, k, q;
    cin >> n >> k >> q;
    vector<int> diff(v+2, 0), pref(v+2, 0);
    for (int i = 0, l, r; i < n; i++) {
        cin >> l >> r;
        diff[l]++;
        diff[r+1]--;
    }
    for (int i = 1; i <= v; i++) {
        diff[i] += diff[i-1];
        // curr += diff[i];
        pref[i] = pref[i-1] + (diff[i] >= k ? 1 : 0);
    }
    for (int i = 0, a, b, curr; i < q; i++) {
        cin >> a >> b;
        cout << pref[b] - pref[a-1] << "\n";
        // curr = diff 
    }
}