#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, s; cin >> s >> n;
    bool passed = true;
    for (int i = 0, x, y; i < n; i++) {
        cin >> x >> y;
        if (s > x) s+=y, passed = true;
        else passed = false;
    }
    cout << (passed ? "YES" : "NO") << "\n";
}