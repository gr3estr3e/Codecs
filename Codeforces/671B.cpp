#include <bits/stdc++.h>
#define int long long
using namespace std;

int sum_l(int n, int m, vector<int>& a) {
    int ans = 0;
    for (int i = 0; i < n; i++) {
        ans += max(0LL, m-a[i]);
    }
    return ans;
}


int sum_r(int n, int m, vector<int>& a) {
    int ans = 0;
    for (int i = 0; i < n; i++) {
        ans += max(0LL, a[i]-m);
    }
    return ans;
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL), cout.tie(NULL);
    int n, k, c, l, r, ans_l, ans_r;
    cin >> n >> k;
    vector<int> a(n); for (int i = 0; i < n; i++) cin >> a[i];
    c = accumulate(a.begin(), a.end(), 0LL);
    ans_l = 0, ans_r = *max_element(a.begin(), a.end());

    l = 0, r = c/n;
    while (l <= r) {
        int m = (l+r)/2;
        if (sum_l(n, m, a) <= k) ans_l = m, l = m+1;
        else r = m-1;
    }
    l = (c+n-1)/n, r = *max_element(a.begin(), a.end());
    while (l <= r) {
        int m = (l+r)/2;
        if (sum_r(n, m, a) <= k) ans_r = m, r = m-1;
        else l = m+1;
    }
    if (ans_l < ans_r) cout << ans_r - ans_l << "\n";
    else cout << (c%n==0 ? 0 : 1) << "\n";
}