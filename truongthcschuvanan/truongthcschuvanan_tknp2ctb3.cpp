#include <bits/stdc++.h>
#define int long long
using namespace std;

bool check_m(int mid, int m, vector<int>& pos) {
    int ans = 1, j = 0;
    for (int i = 0; i < pos.size(); i++) {
        if (abs(pos[i] - pos[j]) >= mid) {
            ans++;
            j = i;
        }
    }
    return (ans >= m ? true : false);
}

signed main() {
    freopen("khoangcach.inp", "r", stdin);
    freopen("khoangcach.out", "w", stdout);
    int n, m, l, r, mid, ans = 0;
    cin >> n >> m;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    sort(a.begin(), a.end());
    l = 0, r = a[n-1]-a[0];
    while (l <= r) {
        mid = (l+r)/2;
        // cout << mid << " " << l << " " << r << "\n";
        if (check_m(mid, m, a)) {
            l = mid+1;
            ans = mid;
        } else {
            r = mid-1;
        }
    }
    cout << ans << "\n";
}