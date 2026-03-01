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
    vector<int> a(n);
    vector<int> p(n + 1, 0);
    for (int i = 0; i < n;i++) {
        cin >> a[i];
        p[a[i]] = 1;
    }
    vector<int> dp(n + 1, INT_MAX);
    for (int i = 1; i <= n;i++) {
        if(p[i]) {
            dp[i] = 1;
        }
    }
    for (int i = 1; i <= n;i++) {
        if(dp[i] == INT_MAX)
            continue;
        for (int j = 2 * i; j <= n;j+=i) {
            if(p[j/i]) {
                dp[j] = min(dp[j], dp[i] + 1);
            }
        }
    }
    for (int i = 1; i <= n;i++) {
        if(dp[i] == INT_MAX)
            cout << "-1 ";
        else
            cout << dp[i] << " ";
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