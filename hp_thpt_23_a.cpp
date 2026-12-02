#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, ans = 0; cin >> n;
    // vector<int> divisors(n+1, 0);
    // for (int i = 1; i <= n; i++) {
    //     for (int j = i; j <= n; j+=i) {
    //         divisors[j]++;
    //     }
    // }
    // cout << divisors[n] << "\n";
    for (int i = 1; i*i <= n; i++) {
        if (n%i == 0) {
            ans++;
            if (i != n/i) ans++;
        }
    }
    cout << ans << "\n";
}