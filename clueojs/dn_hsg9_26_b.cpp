#include <bits/stdc++.h>
#define int long long
using namespace std;

const int maxa = 1e6+1;

bool count_diff(int n) {
    int evens = 0, odds = 0;
    while (n != 0) {
        int curr = n%10;
        if (curr % 2 == 0) evens++;
        else odds++;
        n /= 10;
    }
    return evens != odds ? true : false;
}

signed main() {
    int n, ans = 0;
    cin >> n;
    vector<int> a(n);
    vector<bool> marks(maxa, true);
    marks[0] = marks[1] = false;
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 2; i <= maxa; i++) {
        if (marks[i]) {
            // primes.push_back(i);
            for (int j = i*i; j <= maxa; j+=i) {
                marks[j] = false;
            }
        }
    }
    for (int i : a) {
        if (count_diff(i)&&marks[i]) ans++;
    }
    cout << ans << "\n";
}