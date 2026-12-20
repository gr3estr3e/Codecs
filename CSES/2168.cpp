#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, max_y = INT_MIN, min_y = INT_MAX; cin >> n;
    vector<pair<pair<int, int>, int>> ranges(n);
    vector<int> contains(n, 0), containeds(n, 0);
    for (int i = 0; i < n; i++) {
        cin >> ranges[i].first.first >> ranges[i].first.second;
        ranges[i].first.second = -ranges[i].first.second;
        ranges[i].second = i;
    }
    sort(ranges.begin(), ranges.end());
    for (int i = 0; i < n; i++) {
        if (-ranges[i].first.second <= max_y) {
            containeds[ranges[i].second] = 1;
        }
        max_y = max(max_y, -ranges[i].first.second);
    }
    for (int i = n-1; i >= 0; i--) {
        if (min_y <= -ranges[i].first.second) {
            contains[ranges[i].second] = 1;
        }
        min_y = min(min_y, -ranges[i].first.second);
    }

    for (int i : contains) cout << i << " ";
    cout << "\n";
    for (int i : containeds) cout << i << " ";
    cout << "\n";
}