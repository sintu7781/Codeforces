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
    int n;
    cin >> n;
    vector<int> p(n);
    for (int i = 0; i < n;i++) {
        cin >> p[i];
    }
    vector<pii> diff(n - 1);
    for (int i = 0; i < n - 1;i++) {
        diff[i] = {abs(p[i] - p[i + 1]), i};
    }
    sort(diff.begin(), diff.end());
    vector<ll> ans(n - 1);
    set<int> s;
    s.insert(0);
    s.insert(n - 1);
    for(auto& [d, i] : diff) {
        auto it1 = s.upper_bound(i);
        auto it2 = s.lower_bound(i + 1);
        it1--;
        int l = *it1;
        int r = *it2;
        ans[d-1] += 1LL * (i - l + 1) * (r - i);
        s.insert(i);
        s.insert(i + 1);
    }
    for (int i = n - 3; i >= 0;i--) {
        ans[i] += ans[i + 1];
    }
    for (int i = 0; i < n - 1;i++) {
        cout << ans[i] << " ";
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