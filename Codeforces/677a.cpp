#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, h, ans = 0; cin >> n >> h;
    vector<int> a(n); for (int i = 0; i < n; i++) cin >> a[i];
    for (int i : a) {
        if (i > h) ans += 2;
        else ans++;
    }
    cout << ans << "\n";
}