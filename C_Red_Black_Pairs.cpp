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
    vector<string> v(2);
    cin >> v[0] >> v[1];
    int i = 0;
    int ans = 0;
    while(i < n) {
        if(v[0][i] == v[1][i]) {
            i++;
            continue;
        }
        if(i+1 < n && (v[0][i] == v[0][i+1] || v[1][i] == v[1][i+1])) {
            if(v[0][i] != v[0][i+1] || v[1][i] != v[1][i+1])
                ans++;
            i += 2;
            continue;
        }
        ans++;
        i++;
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