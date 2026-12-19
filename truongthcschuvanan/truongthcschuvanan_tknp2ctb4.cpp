#include <bits/stdc++.h>
#define int long long
using namespace std;

bool check(int mid, int m, vector<int>& sus) {
    int ans = 1, j=sus[0]-1;
    for (int i : sus) {
        // curr = sus[i] - sus[j-1];
        if (i-j >= mid) {
            ans++;
            j = i;
            if (ans > m) return false;
        }
    }
    return true;
}

signed main() {
    freopen("chiaday.inp", "r", stdin);
    freopen("chiaday.out", "w", stdout);
    int n, k, l, r, m, ans;
    cin >> n >> k;
    vector<int> a(n+1), pref(n+1, 0);
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    // sort(a.begin()+1, a.end());
    for (int i = 1; i <= n; i++) {
        pref[i] = pref[i-1] + a[i];
    }

    l = 0, r = pref[n] - pref[0];
    while (l <= r) {
        m = (l+r)/2;
        // cout << l << " " << m << " " << r << "\n";
        if (check(m, k, pref)) {
            r = m-1;
            ans = m;
        } else {
            l = m+1;
        }
    }
    cout << ans << "\n";
}