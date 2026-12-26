#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, ans = 0; cin >> n;
    string n_best;
    vector<pair<string, int>> rounds(n);
    map<string, int> scores, curr;
    for (int i = 0; i < n; i++) {
        cin >> rounds[i].first >> rounds[i].second;
        scores[rounds[i].first] += rounds[i].second;
    }
    for (auto& [name, score] : scores) ans = max(ans, score);
    for (int i = 0; i < n; i++) {
        curr[rounds[i].first] += rounds[i].second;
        if (scores[rounds[i].first] == ans && curr[rounds[i].first] >= ans) {
            cout << rounds[i].first << "\n";
            return 0;
        }
    }
    cout << n_best << "\n";
}