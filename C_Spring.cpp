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

ll get(ll a, ll b, ll c, ll m) {
    ll c1 = m / a;
    ll c2 = m / lcm(a, b) + m / lcm(a, c);
    ll c3 = m / lcm(lcm(a, b), c);
    return (c1 - c2 + c3) * 6 + (c2 - 2 * c3) * 3 + c3 * 2;
}

void solve() {
    ll a, b, c, m;
    cin >> a >> b >> c >> m;
    cout << get(a, b, c, m) << " " << get(b, a, c, m) << " " << get(c, a, b, m) << "\n";
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}