#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    int n, ans = 0;
    cin >> n;
    while (n != 0) {
        ans += n % 10;
        n /= 10;
    }
    cout << ans << "\n";
}