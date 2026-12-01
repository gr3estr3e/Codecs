#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    int k, n, w, bananas = 0; cin >> k >> n >> w;
    for (int i = 1; i <= w; i++) bananas += i*k;
    if (n > bananas) cout << 0 << "\n";
    else cout << abs(n-bananas) << "\n";
}