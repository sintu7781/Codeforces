#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int,int>;
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;

template <typename T>
using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

// ordered_set<int> os;
// os.insert(x);
// os.erase(x);
// os.order_of_key(x);   // count of elements < x
// *os.find_by_order(k); // k-th smallest (0-indexed)

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr)
#define all(x) (x).begin(), (x).end()

#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

void solve() {
    int n;
    vector<pair<int, int>> a(n), b(n), c(n);
    for (int i = 0; i < n;i++) {
        cin >> a[i].first;
        a[i].second = i;
    }
    for (int i = 0; i < n;i++) {
        cin >> b[i].first;
        b[i].second = i;
    }
    for (int i = 0; i < n;i++) {
        cin >> c[i].first;
        c[i].second = i;
    }
    sort(a.rbegin(), a.rend());
    sort(b.rbegin(), b.rend());
    sort(c.rbegin(), c.rend());
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}