#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	int n, q;
	cin >> n >> q;
	vector<int> a(n+1), pref(n+1, 0);
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		if (i & 1) pref[i] = pref[i-1] + a[i];
		else pref[i] = pref[i-1] - a[i];
	}
	for (int i = 0, l, r; i < q; i++) {
		cin >> l >> r;
		if (l & 1) cout << pref[r] - pref[l-1] << "\n";
		else cout << -(pref[r] - pref[l-1]) << "\n";
	}
}