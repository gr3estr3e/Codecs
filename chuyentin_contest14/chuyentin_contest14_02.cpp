#include <bits/stdc++.h>
using namespace std;

// const int maxn = 2e5;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	string s; cin >> s;
	int q, n, ans, id; cin >> q, n = s.size();
	vector<vector<int>> prefs(26, vector<int>(n+5));
	for (int chars = 0; chars < 26; chars++) {
		for (int i = 1; i <= n; i++) {
			prefs[chars][i] = prefs[chars][i-1] + (s[i-1] - 97 == chars);
		}
	}
	for (int i = 0, l, r; i < q; i++) {
		cin >> l >> r;
		ans = 0, id = 0;
		for (int j = 0, curr; j < 26; j++) {
			curr = max(ans, prefs[j][r] - prefs[j][l-1]);
			if (curr > ans) {
				ans = curr;
				id = j;
			}
		}
		cout << char(id+'a') << " " << ans << "\n";
	}
}