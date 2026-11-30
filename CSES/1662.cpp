#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    int n, curr = 0, ans = 0; cin >> n;
    vector<int> a(n), cnt(n, 0); for (int i = 0; i < n; i++) cin >> a[i];
    // map<int, int> cnt;
    cnt[0] = 1;

    for (int i = 0; i < n; i++) {
        curr = ((curr + a[i]) % n + n) % n;
        ans += cnt[curr];
        cnt[curr]++;
    }
    cout << ans << endl;
}