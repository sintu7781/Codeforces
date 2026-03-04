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
    long long p, q;
    cin >> p >> q;
    long long x = abs(p - q);
    if(q > p && x > 0 && x*2 <= p && x*3 <= q) {
        cout << "Bob\n";
    } else {
        cout << "Alice\n";
    }
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}