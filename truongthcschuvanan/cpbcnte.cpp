#include <bits/stdc++.h>
using namespace std;

int main() {
    int m, n, ans = 0;
    cin >> m;
    vector<int> a(m); for (int i = 0; i < n; i++) cin >> a[i];
    cin >> n; vector<int> b(n); for (int i = 0; i < n; i++) cin >> b[i];
    for (int i : a) {
        auto find = lower_bound(b.begin(), b.end(), i);
        if (find != b.end() && *find == i) {
            ans++;
        }
    }
    cout << ans << "\n";
}