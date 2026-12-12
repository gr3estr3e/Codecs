#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    int n, m, k;
    cin >> n;
    cin >> m;
    cin >> k;
    cout << m*n - (m/k) * k * (n/k) * k << "\n";
}