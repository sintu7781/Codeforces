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
    int x;
    cin >> x;
    if(x%9 == 0) {
        if(x == 90 || x == 900 || x == 9000 || x == 90000 || x == 900000 || x == 9000000 || x == 90000000 || x == 900000000) cout << "0\n";
        else cout << "10\n";
    } else cout << "0\n";
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}