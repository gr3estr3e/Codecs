#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, ans = 0;
    cin >> n;
    for (int i = 0, a; i < n; i++) {
        a = 0;
        for (int j = 1, x; j <= 3; j++) {
            cin >> x;
            a += x;
        }
        if (a>1) ans++;
    }
    cout << ans << "\n";
}