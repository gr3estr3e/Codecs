#include <bits/stdc++.h>
// #define int long long
using namespace std;

int main() {
    int n, k, x, a, b, c, ans = 0;
    cin >> n >> k;
    cin >> x >> a >> b >> c;
    vector<int> base(n+2);
    deque<pair<int, int>> in, out;
    base[1] = x;
    for (int i = 2; i<=n; i++) {
        base[i] = (long long)(1LL*a*base[i-1] + b) % c;
    }

    for (int i = 1, val, win_or; i <= n; i++) {
        val = base[i];
        if (!in.empty()) in.push_back({val, in.back().second | val});
        else in.push_back({val, val});
        if (i > k) {
            if (out.empty()) {
                while (!in.empty()) {
                    int va = in.back().first;
                    in.pop_back();
                    if (!out.empty()) out.push_back({va, out.back().second | va});
                    else out.push_back({va, va});
                }
            }
            out.pop_back();
        }
        
        if (i >= k) {
            win_or = 0;
            if (!in.empty()) win_or = win_or | in.back().second;
            if (!out.empty()) win_or = win_or | out.back().second;
            ans = ans ^ win_or;
        }
    }
    cout << ans << "\n";
}