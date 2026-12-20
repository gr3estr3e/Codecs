#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, p = 0, l = 0, r = 0;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    for (int i = 0; i < n-1; i++) {
        if (a[i] > 0) p += i;
        if (a[i] > r) r = i;
        if (a[i] <= a[i+1]) l++;
        else l = 0;
    }
    cout << p << " " << r << " " << l << "\n";
}