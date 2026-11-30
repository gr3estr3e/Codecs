#include <bits/stdc++.h>
using namespace std;

#define int long long

const int n = 1e6;
int divs[n+1];

void check_prefect(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = i; j <= n; j+=i) {
            divs[j] += i;
        }
    }
}

signed main() {
    freopen("GHH.INP", "r" , stdin);
    freopen("GHH.OUT", "w" , stdout);
    check_prefect(n);
    int n;
    cin >> n;
    vector<int> ans;
    for (int i = 0, a; i < n; i++) {
        cin >> a;
        if (a > 0 && 2*a <= divs[a]) ans.push_back(a);
    }
    cout << ans.size() << "\n";
    for (int i : ans) {
        cout << i << "\n";
    }
}