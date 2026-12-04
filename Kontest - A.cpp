#include <bits/stdc++.h>
#define int long long

using namespace std;
int p, x, y, z;
vector<int> dsu((int)1e5+5, -1);

int find(int x) {
    if (dsu[x] < 0) return x;
    int y = find(dsu[x]);
    dsu[x] = y;
    return y;
}

void uni(int x, int y) {
    x = find(x);
    y = find(y);
    if (x==y) return;
    if (dsu[x] < dsu[y]) {
        dsu[x] += dsu[y];
        dsu[y] = x;
    } else {
        dsu[y] += dsu[x];
        dsu[x] = y;
    }
}

signed main() {
    cin >> p;
    for (int i = 0; i < p; i++) {
        cin >> x >> y >> z;
        if (z == 1) uni(x, y);
        if (z == 2) {
            if (find(x) == find(y)) cout << 1 << "\n";
            else cout << 0 << "\n";
        }
    }
}