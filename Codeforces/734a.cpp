#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, an = 0, dan = 0;
    cin >> n;
    string a; cin >> a;
    for (int i = 0; i < n; i++) {
        if (a[i] == 'A') an++;
        else dan++;
    }
    if (an > dan) cout << "Anton" << "\n";
    else if (an < dan) cout << "Danik" << "\n";
    else cout << "Friendship" << "\n";
}