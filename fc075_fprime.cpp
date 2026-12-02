#include <bits/stdc++.h>
#define int long long
using namespace std;

const int maxn = 1e7;
vector<bool> marks(maxn+1, true);

void sieve() {
	for (int i = 2; i <= maxn; i++) {
		if (marks[i]) {
			for (int j = i * i; j <= maxn; j+=i) {
				marks[j] = false;
			}	
		}
	}
}

signed main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	marks[0] = false, marks[1] = false;
	sieve();
	int k; cin >> k;
	for (int i = 0, n; i < k; i++) {
		cin >> n;
		if (marks[n]) cout << "YES" << "\n";
		else cout << "NO" << "\n";
	}
}