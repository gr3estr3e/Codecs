#include <bits/stdc++.h>
#define int long long
using namespace std;

const int maxn = 1e6, INF = 1e18;
vector<int> segtree(4*maxn), a(maxn);

void fbuild(int v, int l, int r) {
    if (l == r) {
        segtree[v] = a[l];
        return;
    }
    int m = (l+r)/2;
    fbuild(2*v, l, m);
    fbuild(2*v+1, m+1, r);
    segtree[v] = max(segtree[2*v], segtree[2*v+1]);
}

void fupdate(int v, int l, int r, int p, int va) {
    if (l > p || r < p) return;
    if (l == r) {
        segtree[v] = va;
        return;
    }
    int m = (l+r)/2;
    fupdate(2*v, l, m, p, va);
    fupdate(2*v+1, m+1, r, p, va);
    segtree[v] = max(segtree[2*v], segtree[2*v+1]);
}

int fquery(int v, int l, int r, int x, int y) {
    if (l > y || r < x) return -INF;
    if (l >= x && r <= y) return segtree[v];
    int m = (l+r)/2;
    int q1 = fquery(2*v, l, m, x, y);
    int q2 = fquery(2*v+1, m+1, r, x, y);
    return max(q1, q2);
}

signed main() {
    int n, m, p;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) a[i] = 0;
    for (int i = 0, u, v, k; i < m; i++) {
        cin >> u >> v >> k;
        a[u] += k;
        a[v+1] -= k;
    }
    for (int i = 1; i <= n; i++) {
        a[i] += a[i-1];
    }
    fbuild(1,1,n);
    cin >> p;
    for (int i = 0, u, v; i < p; i++) {
        cin >> u >> v;
        cout << fquery(1,1,n,u,v) << "\n";
    }
}