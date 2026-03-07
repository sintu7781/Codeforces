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
    string x;
    cin >> x;
    if(n&1 && x[0] == 'b') {
        cout << "NO\n";
        return;
    }
    for (int i = 0; i < n/2;i++) {
        if(n&1) {
            if(x[2*i+1] == x[2*i+2] && x[2*i+1] != '?' && x[2*i+2] != '?') {
                cout << "NO\n";
                return;
            }
        } else {
            if(x[2*i] == x[2*i+1] && x[2*i] != '?' && x[2*i+1] != '?') {
                cout << "NO\n";
                return;
            }
        }
    }
    cout << "YES\n";
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}