#include <bits/stdc++.h>
using namespace std;

int main() {
    int ans = 0;
    string a;
    cin >> a;
    for (int i = 0; i < a.size(); i++) {
        if (a[i] >= '0' && a[i] <= '9') ans++;
    }
    cout << ans << "\n";
}