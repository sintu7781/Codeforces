#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int,int>;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr)
#define all(x) (x).begin(), (x).end()

#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

void solve() {
    int n, q;
    cin >> n >> q;
    vector<int> a(n), b(n);
    for (int i = 0; i < n;i++) {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++) {
        cin >> b[i];
    }
    for (int i=n - 2; i >= 0;i--) {
        b[i] = max(b[i], b[i + 1]);
    }
    a[n - 1] = max(a[n - 1], b[n - 1]);
    for (int i=n - 2; i >= 0;i--) {
        a[i] = max(a[i], max(a[i + 1], b[i]));
    }
    vector<int> prefix(n + 1, 0);
    for (int i = 0; i < n;i++) {
        prefix[i + 1] = prefix[i] + a[i];
    }
    while (q--) {
        int l, r;
        cin >> l >> r;
        cout << prefix[r] - prefix[l - 1] << " ";
    }
    cout << "\n";
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}