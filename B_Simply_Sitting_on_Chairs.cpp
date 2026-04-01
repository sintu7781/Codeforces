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
    int cnt = 0;
    set<int> s;
    for (int i = 0; i < n;i++) {
        int p;
        cin >> p;
        if(s.count(i+1) == 0) {
            cnt++;
        }
        s.insert(p);
        ans = max(cnt, ans);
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