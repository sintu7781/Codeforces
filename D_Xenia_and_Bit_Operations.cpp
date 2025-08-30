# include <bits/stdc++.h>
using namespace std;

void build(int i, int l, int r, int n, vector<int>& a, vector<int>& st) {
    if(l == r) {
        st[i] = a[l];
        return;
    }
    int mid = l + (r - l) / 2;
    build(2 * i + 1, l, mid, n, a, st);
    build(2 * i + 2, mid + 1, r, n, a, st);
    if((n-((int)log2(i+1) + 1)) % 2 == 0) {
        st[i] = st[2 * i + 1] | st[2 * i + 2];
    } else {
        st[i] = st[2 * i + 1] ^ st[2 * i + 2];
    }
}

void update(int i, int l, int r, int n, int idx, int val, vector<int>& st) {
    if(l == r) {
        st[i] = val;
        return;
    }
    int mid = l + (r - l) / 2;
    if(idx >= l && idx <= mid) {
        update(2 * i + 1, l, mid, n, idx, val, st);
    } else {
        update(2 * i + 2, mid+1,r, n, idx, val, st);
    }
    if((n-((int)log2(i+1) + 1)) % 2 == 0) {
        st[i] = st[2 * i + 1] | st[2 * i + 2];
    } else {
        st[i] = st[2 * i + 1] ^ st[2 * i + 2];
    }
}

int main() {
    int n, m;
    cin >> n >> m;
    int size = (1 << n);
    vector<int> a(size);
    for (int i = 0; i < size;i++) {
        cin >> a[i];
    }
    vector<int> st(2*size -1);
    build(0, 0, size - 1, n, a, st);
    while(m--) {
        int p, b;
        cin >> p >> b;
        update(0, 0, size - 1, n, p - 1, b, st);
        cout << st[0] << endl;
    }
}