#include <bits/stdc++.h>
#define int long long
using namespace std;

const int maxn = 2e5, INF=1e18;
vector<int> segtree(4*maxn+5), a(maxn+1);
void fbuild(int id, int l, int r) {
    if (l==r) {
        segtree[id]=a[l];
        return;
    } else {
        int m = (l+r)/2;
        fbuild(2*id, l, m);
        fbuild(2*id+1, m+1, r);
        segtree[id] = min(segtree[2*id], segtree[2*id+1]);
    }
}

void fupdate(int id, int l, int r, int p, int v) {
    if (p < l || r < p) return;
    if (l == r) {
        segtree[id] = v;
        return;
    } else {
        int m = (l+r)/2;
        fupdate(id*2, l, m, p, v);
        fupdate(id*2+1, m+1, r, p, v);
        segtree[id] = min(segtree[2*id], segtree[2*id+1]);
    }
}

int fquery(int id, int l, int r, int x, int y) {
    if (x > r || y < l) return INF;
    if (x <= l && y >= r) return segtree[id];
    else {
        int m = (l+r)/2;
        return min(fquery(2*id, l, m, x, y), fquery(2*id+1, m+1, r, x, y));
    }
}

signed main() {
    int n, q;
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> a[i];
    fbuild(1, 1, n);
    for (int i = 0, mode, a, b, u, k; i < q; i++) {
        cin >> mode;
        if (mode == 2) {
            cin >> a >> b;
            cout << fquery(1, 1, n, a, b) << "\n";
        } else {
            cin >> k >> u;
            fupdate(1, 1, n, k, u);
        }
    }
}