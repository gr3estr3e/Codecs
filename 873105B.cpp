#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m_right = INT_MAX, mx_right = INT_MIN; cin >> n;
    vector<pair<pair<int, int>, int>> intervals(n);
    vector<bool> contains(n, false), contained(n, false);
    for (int i = 0; i < n; i++) {
        cin >> intervals[i].first.first >> intervals[i].first.second;
        intervals[i].second = i;
    }
    sort(intervals.begin(), intervals.end(), [](const auto& a, const auto& b) {
        if (a.first.first != b.first.first) return a.first.first < b.first.first;
        return a.first.second > b.first.second;});

    for (int i = n-1; i >= 0; i--) {
        if (m_right <= intervals[i].first.second) {
            contains[intervals[i].second] = true;
        }
        m_right = min(m_right, intervals[i].first.second);
    }
    for (int i = 0; i < n; i++) {
        if (mx_right >= intervals[i].first.second) {
            contained[intervals[i].second] = true;
        }
        mx_right = max(mx_right, intervals[i].first.second);
    }
    for (bool i : contains) cout << ((i == true) ? 1 : 0) << " ";
    cout << "\n";
    for (bool i : contained) cout << ((i == true) ? 1 : 0) << " ";
}