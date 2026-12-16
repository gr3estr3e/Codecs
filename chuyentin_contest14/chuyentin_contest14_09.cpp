#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
	int n, q, ans = 0;
	cin >> n >> q;
	vector<int> a(n+1), diff(n+2, 0), freq(n+1);
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 0, l, r; i < q; i++) {
		cin >> l >> r;
		diff[l] += 1;
		diff[r+1] -= 1;
	}
	for (int i = 1; i <= n; i++) {
		diff[i] += diff[i-1];
	}
	sort(diff.begin()+1, diff.end()-1);
	sort(a.begin()+1, a.end());
	for (int i = 1; i <= n; i++) ans += a[i] * diff[i];
	cout << ans << "\n";
}