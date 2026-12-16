#include <bits/stdc++.h>
using namespace std;
using int64plus = long long;

signed main() {
    int64plus n;
    cin >> n;
    vector<int64plus> a(n);
    for (int i = 0; i<n; i++) cin >> a[i];
    sort(a.begin(), a.end());
    cout << max(abs((a[0]+a[1])), (a[n-1]+a[n-2])) << "\n";
}