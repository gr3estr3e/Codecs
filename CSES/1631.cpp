#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    int n, m, s;
    cin >> n;
    vector<int> t(n);
    for (int i = 0; i < n; i++) cin >> t[i];
    m = accumulate(t.begin(), t.end(), (int)0), s = *max_element(t.begin(), t.end());
    cout << max(m, 2*s) << "\n";
}