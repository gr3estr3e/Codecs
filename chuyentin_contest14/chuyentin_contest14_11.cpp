#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    int n = s.size(), length_b, r_b, l_b;
    vector<int> convert, pref(n+1), markers(2*n+1, -1);
    markers[0+n] = 0, l_b=r_b=length_b=0;
    for (int i = 1; i <= n; i++) {
        if (s[i-1] == 'P') {
            convert.push_back(1);
            pref[i] = pref[i-1] + convert[i-1];
        } else {
            convert.push_back(-1);
            pref[i] = pref[i-1] + convert[i-1];
        }
    }
    for (int r = 1, length_curr; r <= n; r++) {
        if (markers[pref[r]+n] != -1) {
            length_curr = r-markers[pref[r]+n];
            if (length_curr > length_b) {
                length_b = length_curr;
                r_b = r;
                l_b = markers[pref[r]+n] + 1;
            } 
        } else {
                markers[pref[r]+n] = r;
            }
        }
    cout << length_b << " " << l_b << "\n";
}