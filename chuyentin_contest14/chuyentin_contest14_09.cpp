#include <bits/stdc++.h>
using namespace std;

int main() {
	int n, q;
	cin >> n >> q;
	vector<int> a(n+1), diff(n, 0), freq(n+1);
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 0; i < n; i++) diff[i] = a[i+1] - a[i];
	for (int i = 0, l, r; i < n; i++) {
		cin >> l >> r;
		d[l] += 1;
		d[r-1] -= 1;
		for (int i = 1; i <= n; i++) {
			freq[i] = diff[i] + freq[i-1];
		}
	}
	sort(freq.begin(), freq.end());
}