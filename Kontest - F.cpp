#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, q;
    cin >> n >> q;
    vector<int> a(n+1), pref(n+1, 0);
    for (int i=1; i <= n; i++) {
        cin >> a[i];
        pref[i] = pref[i-1] ^ a[i];
    }

    //NAIVE!
    for (int i = 0, l, r; i<q; i++) {
        cin >> l >> r;
        set<int> distinct;
        for (int i = l; i <= r; i++) {
            distinct.insert(a[i]);
        }
        cout << distinct.size() << "\n";
    }
}