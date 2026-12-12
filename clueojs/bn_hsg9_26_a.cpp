#include <bits/stdc++.h>
#define int long long
using namespace std;

// const int maxn = 1e6+1;
// int divs[maxn];

int sum_divs(int n) {
    int ans = 0;
    for (int i = 1; i*i <= n; i++) {
        if (n%i==0) {
            ans += i;
            if (i != n/i) ans += n/i;
        }
    }
    return ans;
}

signed main() {
    int a, b, c, ans, sa, sb, sc;
    cin >> a >> b >> c;
    sa = sum_divs(a), sb = sum_divs(b), sc = sum_divs(c);
    if (sa < sb) ans = sb;
    else if (sb < sc) ans = sc;
    else ans = sa;
    cout << ans << "\n";
}