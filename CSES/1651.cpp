#include <bits/stdc++.h>
#define int long long
using namespace std;

const int maxn = 2e5;
vector<int> segtree(4*maxn+5), a(maxn+1);
void fbuild(int id, int l, int r) {
    if (l==r) {
        segtree[id]=a[l];
        return;
    } else {
        int m = (l+r)/2;
        fbuild(2*id, l, m);
        fbuild(2*id+1, m+1, r);
    }
}

void fupdate(int id, int l, int r, int x, int y, int v) {
    if (y < l || r < x) return;
    if (x <= l && r <= y) {
        segtree[id] += v;
        return;
    } else {
        int m = (l+r)/2;
        fupdate(id*2, l, m, x, y, v);
        fupdate(id*2+1, m+1, r, x, y, v);

    }
}

int fquery(int id, int l, int r, int p) {
    if (l == r) return segtree[id];
    else {
        int m = (l+r)/2;
        if (p <= m) return segtree[id] + fquery(2*id, l, m, p);
        else return segtree[id] + fquery(2*id+1, m+1, r, p);
    }
}

signed main() {
    int n, q;
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> a[i];
    fbuild(1, 1, n);
    for (int i = 0, mode, a, b, u, k; i < q; i++) {
        cin >> mode;
        if (mode == 1) {
            cin >> a >> b >> u;
            fupdate(1, 1, n, a, b, u);
        } else {
            cin >> k;
            cout << fquery(1, 1, n, k) << "\n";
        }
    }
}