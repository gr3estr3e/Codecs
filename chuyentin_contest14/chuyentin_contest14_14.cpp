#include <bits/stdc++.h>
#define int long long
using namespace std;

void mainbase() {
    int n, q;
    cin >> n >> q;
    vector<int> a(n+1, 0);
    for (int i = 0, l, r; i < q; i++) {
        cin >> l >> r;
        for (int i = l ; i <= r; i++) {
            a[i] += (i-l+1);
        }
    }
    for (int i = 1; i <= n; i++) cout << a[i] << " ";
}

signed main() {
    int n, q; cin >> n >> q;
    vector<int> c(n+2, 0), k(n+2,0), a(n+2);
    for (int i = 1, l, r; i <= q; i++) {
        cin >> l >> r;
        c[l]++, c[r+1]--;
        k[l] += (1-l), k[r+1] -= (1-l);
    }

    for (int i = 1; i <= n; i++) {
        c[i] = c[i-1] + c[i];
        k[i] = k[i-1] + k[i];
        a[i] = c[i]*i + k[i];
        cout << a[i] << " ";
    }
}