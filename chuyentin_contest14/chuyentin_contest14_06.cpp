#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	int n, q;
	cin >> n >> q;
	vector<int> a(n+1), prefs(n+1, 0), prefs_w(n+1, 0);
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		prefs[i] = (prefs[i-1] + a[i]);
		prefs_w[i] = prefs_w[i-1] + i*a[i];
	}
	for (int i = 0, l, r; i < q; i++) {
		cin >> l >> r;
		cout << (prefs_w[r] - prefs_w[l-1]) - (l-1)*(prefs[r] - prefs[l-1]) << "\n";
	}
}