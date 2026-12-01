#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, counter = 1;
    cin >> n;
    // set<string> names;
    map<string, int> counters;
    for (int i = 0; i < n; i++) {
        string a;
        cin >> a;
        if (counters.find(a) != counters.end()) {
            a+=to_string(counters[a]);
            cout << a << "\n";
            counters[a]++;
        } else {
            counters[a] = 1;
            cout << "OK" << "\n";
        }
    }
}