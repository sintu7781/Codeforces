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

void solve() {
    int n;
    cin >> n;
    vector<pii> v(n);
    for (int i = 0; i < n;i++) {
        cin >> v[i].first >> v[i].second;
    }
    sort(v.begin(), v.end(), [](const pii &a, const pii &b) {
        return a.second > b.second; 
    });
    ordered_set<int> s;
    s.insert(v[0].first);
    ll ans = 0;
    for (int i = 1; i < n;i++) {
        ans += s.order_of_key(v[i].first);
        s.insert(v[i].first);
    }
    cout << ans << "\n";
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}