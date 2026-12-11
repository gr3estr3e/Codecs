#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, l, r, m, ans=0, streak;
    bool flag;
    cin >> n;
    vector<int> heights(n); for (int i = 0; i < n; i++) cin >> heights[i], cout << "\n";

    l = 0, r = min(n, *max_element(heights.begin(), heights.end()));
    while (l <= r) {
        m = (l+r)/2, streak = 0, flag = false;
        for (int i : heights) {
            if (i >= m) {
                streak++;
                if (streak >= m) flag = true;
            } else streak = 0;
        }
        if (flag) {
            ans = m;
            l = m + 1;
        } else r = m - 1;
    }
    cout << ans;
}