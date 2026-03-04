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
    int ans = 0;
    int prev;
    cin >> prev;
    bool flag = true;
    for (int i = 1; i < n;i++) {
        int x;
        cin >> x;
        if(flag && (x+prev == 7 || x == prev)) {
            ans++;
            flag = false;
        } else
            flag = true;
        prev = x;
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