#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    int n, k;
    cin >> n;
    cin >> k;
    if (n >= 7*k) cout << n-7*k << "\n";
    else cout << -1 << "\n";
}