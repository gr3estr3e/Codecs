#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, x, i, j, ans = 0; cin >> n >> x;
    vector<int> a(n); for (int i = 0; i < n; i++) cin >> a[i];
    i = 0, j = n-1;
    sort(a.begin(), a.end());
    while (i < j) {
        int curr = a[i] + a[j];
        if (curr <= x) ans = max(ans, curr), i++;
        else j--;
    }
    cout << ans << "\n";
}