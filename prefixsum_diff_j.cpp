#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    int n, d, ans = 0;
    cin >> n >> d;
    vector<int> pref(n+1, 0);
    map<int, int> freq;
    freq[0] = 1;
    for (int i = 1, x; i <= n; i++) {
        cin >> x;
        pref[i] = pref[i-1] + x;
    }
    for (int i = 1, curr; i <= n; i++) {
        curr = ((pref[i] % d) + d) % d;
        ans += freq[curr];
        freq[curr]++;
    }
    cout << ans << "\n";
}