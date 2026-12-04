#include <bits/stdc++.h>
#define int long long
using namespace std;

const int mod = 1e9+7;
typedef __int128 int128;

int bin_pow(int a, int n, int mod) {
    if (n == 0) return 1;
    if (n == 1) return a % mod;
    int b = bin_pow(a, n/2, mod);
    if (n % 2) return (((int128)(b*b)*a)) % mod;
    else return (int128)(b*b) % mod;
}

signed main() {
    int n; cin >> n;
    for (int i = 0, a, b; i < n; i++) {
        cin >> a >> b;
        cout << bin_pow(a, b, mod) << "\n";
    }
}