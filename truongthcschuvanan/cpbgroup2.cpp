#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, h, ans = 1;
    cin >> n >> h;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    sort(a.begin(), a.end());
    for (int i = 0, j = 0; i < n; i++) {
        if (a[i] - a[j] > h) {
            ans++;
            j=i;
        }
    }
    cout << ans << "\n";
}