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
    vector<ll> a(n), b(n);
    for (int i = 0; i < n;i++) {
        cin >> a[i];
    }
    for (int i = 0; i < n;i++) {
        cin >> b[i];
    }
    sort(a.rbegin(), a.rend());
    vector<ll> prefix(n + 1, 0);
    for (int i = 0; i < n;i++) {
        prefix[i + 1] = prefix[i] + b[i];
    }
    ll ans = 0;
    int y = 0;
    for (int i = 0; i < n;) {
        ll x = a[i];
        while(i<n && a[i] == x) {
            y++;
            i++;
        }
        int level = upper_bound(prefix.begin(), prefix.end(), y) - prefix.begin() - 1;
        ans = max(ans, level * x);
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