#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; cin >> n;
    double ans = 0;
    for (int i = 0; i < n; i++) {
        int a; cin >> a;
        ans += a;
    }
    cout << fixed << setprecision(14) << ans/n << "\n";
}