#include <bits/stdc++.h>
#define int long long

using namespace std;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL), cout.tie(NULL);
    int n, k, curr, m_students, peak_d, prev;
    bool prev_c = false;
    cin >> n >> k;
    // vector<int> diff(n+2, 0);
    map<int, int> diff;

    for (int i = 0, s, e; i < n; i++) {
        cin >> s >> e;
        diff[s]++;
        diff[e]--;
    }

    curr = 0, m_students = 0, peak_d = 0;
    for (auto& [t, d] : diff) {
        if (prev_c && curr >= k) peak_d += (t-prev);
        curr += d;
        m_students = max(m_students, curr);
        prev = t;
        prev_c = true;
    }
    cout << m_students << " " << peak_d << "\n";
}