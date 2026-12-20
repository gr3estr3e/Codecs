#include <bits/stdc++.h>
using namespace std;

const int maxn = 1e6, INF = 1e9;
vector<int> segtree(4*maxn), a(maxn);

void fbuild(int v, int l, int r) {
    if (l == r) {
        segtree[v] = a[l];
        return;
    }
    int m = (l+r)/2;
    fbuild(2*v, l, m);
    fbuild(2*v+1, m+1, r);
    segtree[v] = segtree[2*v] + segtree[2*v+1];
}