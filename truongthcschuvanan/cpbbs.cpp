#include <bits/stdc++.h>
using namespace std;

int main() {
    
    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    sort(a.begin(), a.end());
    auto b = lower_bound(a.begin(), a.end(), x);
    if (*b == x) cout << 1 << "\n";
    else cout << 0 << "\n";
}