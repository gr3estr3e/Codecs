#include <bits/stdc++.h>
#define int long long
using namespace std;

const int maxn = 1e6;
vector<int> segment(4*maxn), lazy(4*maxn), lazy_step(4*maxn), va(maxn+1);

void fbuild(int i, int l, int r) {
    if (l==r) {
        segment[i] = va[l];
        return;
    } else {
        int m = (l+r)/2;
        fbuild(i*2, l, m);
        fbuild(i*2+1, m+1, r);
        segment[i] = segment[i*2] + segment[i*2+1];
    }
}

void flazy_upd(int i, int l, int r) {
    // int s = lazy[i], d = lazy_step[i];
    if (lazy[i]==0 && lazy_step[i]==0) return;
    int le = r-l+1;
    segment[i] += ((2*lazy[i]+(le-1)*lazy_step[i])*le)/2;
    // if (lazy[i] == 0) return;
    // segment[i] += lazy[i];
    if (l!=r) {
        lazy[i*2] += lazy[i];
        lazy_step[i*2] += lazy_step[i];
        int m = (l+r)/2;
        lazy[i*2+1] += lazy[i] + (m-l+1) * lazy_step[i];
        lazy_step[i*2+1] += lazy_step[i];
    }
    lazy[i] = 0;
    lazy_step[i] = 0;
}

void fupdate (int i, int l, int r, int a, int b, int s, int d) {
    flazy_upd(i, l, r);
    if (l>b || r < a) return;
    if (l >= a && r <= b) {
        lazy[i] += s + (l-a)*d;
        lazy_step[i] += d;
        flazy_upd(i, l, r);
        return;
    }
    int m = (l+r)/2;
    fupdate(i*2, l, m, a, b, s, d);
    fupdate(i*2+1, m+1, r, a, b, s, d);
    segment[i] = segment[i*2] + segment[i*2+1];
}

int fquery(int i, int l, int r, int a, int b) {
    flazy_upd(i, l, r);
    if (l > b || r < a) return 0;
    if (l >= a && r <= b) {
        return segment[i];
    }
    int m =(l+r)/2;
    return fquery(i*2, l, m, a, b) + fquery(i*2+1, m+1, r, a, b);
}

signed main() {
    int n, q;
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> va[i];
    fbuild(1, 1, n);
    for (int i = 0, mode, a, b; i < q; i++) {
        cin >> mode >> a >> b;
        if (mode == 1) fupdate(1, 1, n, a, b, 1, 1);
        else cout << fquery(1, 1, n, a, b) << "\n";
    }
}