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
    ll sum = 0;
    ll prev = LLONG_MAX;
    ll next = 0;
    for (int i = 1; i <= n;i++) {
        ll x;
        cin >> x;
        sum += x;
        ll ans = sum / i;
        prev = min(prev, ans);
        cout << prev << " ";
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