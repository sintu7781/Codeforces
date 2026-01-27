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
    ll x;
    cin >> n >> x;
    ll mx = LLONG_MIN;
    ll start = 0;
    for (int i = 0; i < n;i++) {
        ll a, b, c;
        cin >> a >> b >> c;
        if(a*b-c > mx) {
            mx = a * b - c;
        }
        start += (a * (b - 1));
    }
    x -= start;
    if(x <= 0) {
        cout << "0\n";
        return;
    }
    if(mx <= 0) {
        cout << "-1\n";
        return;
    }
    cout << (mx + x - 1) / mx << "\n";
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}