#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k, ans = 0;
    cin >> n >> k;
    vector<int> a(n);
    map<int, int> ind;
    for (int i = 0; i < n; i++) cin >> a[i], ind[a[i]] = 1;
    // l = 0, r = 0;
    for (int i = 0; i < n; i++) {
        if (ind[a[i]+k] == 1 && ind[a[i]-k] == 1) {
            ans++;
        }
    }
    cout << ans << "\n";
}