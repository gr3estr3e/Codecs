#include <bits/stdc++.h>
#define int long long

using namespace std;
const int maxn = 1e9;
vector<bool> marks(32001, true);
vector<int> primes;

void sieve(int n) {
    for (int i = 2; i <= n; i++) {
        if (marks[i]) {
            primes.push_back(i);
            for (int j = i * i; j <= n; j+=i) {
                marks[j] = false;
            }
        }
    }
}

signed main() {
    freopen("SDB.INP", "r", stdin);
    freopen("SDB.OUT", "w", stdout);
    marks[0] = false, marks[1] = false;
    sieve(32000);

    int n; cin >> n;
    vector<int> a(n), specials; for (int i = 0; i < n; i++) cin >> a[i];
    // set<int> specials;
    for (int i : primes) specials.push_back(i*i);
    for (int i : a) cout << *lower_bound(specials.begin(), specials.end(), i) << " ";
}