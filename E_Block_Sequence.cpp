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
    for (int i = 0; i < n;i++) {
        cin >> a[i];
    }
    vector<int> dp(n+1, 0);
    dp[n - 1] = 1;
    for (int i = n - 2; i >= 0;i--) {
        dp[i] = min(dp[i+1]+1, i+1+a[i] > n ? n+1 : dp[i+1+a[i]]);
    }
    cout << dp[0] << "\n";
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}