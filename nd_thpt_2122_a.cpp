#include <bits/stdc++.h>
using namespace std;

#define int long long

const int n = 3e6;
int divs[n+1];

void check_prefect(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 2*i; j <= n; j+=i) {
            divs[j] += i;
        }
    }
}

signed main() {
    freopen("QUA.INP", "r" , stdin);
    freopen("QUA.OUT", "w" , stdout);
    check_prefect(n);
    int n;
    cin >> n;
    vector<int> ans, a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (a[i] > 0 && divs[a[i]] == a[i]) ans.push_back(a[i]);
    }
    cout << ans.size() << "\n";
    for (int i : ans) {
        cout << i << " ";
    }
}