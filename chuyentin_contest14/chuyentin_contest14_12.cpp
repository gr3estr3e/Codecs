#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
	int n, prevail, ans = 0, ansalt = 0;
	cin >> n;
	vector<int> a(n+1), prefs(n+1, 0);
	for (int i = 1; i <= n; i++) cin >> a[i], prefs[i] = prefs[i-1] + a[i];
	if (n < 3 || prefs[n] % 3 != 0) {
		cout << 0 << "\n";
		return 0;
	}
	prevail = prefs[n] / 3;
	for (int i = 1; i <= n-1; i++) {
		if (prefs[i]-prefs[0] == 2*prevail) ans += ansalt;
		if (prefs[i] - prefs[0] == prevail) ansalt++;
	}
	cout << ans << "\n";
}