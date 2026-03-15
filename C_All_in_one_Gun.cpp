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
    ll n, h, k;
    cin >> n >> h >> k;
    vector<ll> a(n), prefixSum(n);
    for (int i = 0; i < n;i++) {
        cin >> a[i];
        if(i-1 >= 0) {
            prefixSum[i] = prefixSum[i - 1] + a[i];
        } else {
            prefixSum[i] = a[i];
        }
    }
    ll times = h / prefixSum[n-1];
    ll ans = (n+k)*times;
    if(h%prefixSum[n-1] == 0) {
        cout << ans - k << "\n";
        return;
    }
    ll rem = h % prefixSum[n-1];
    vector<ll> nextMax(n);
    nextMax[n - 1] = a[n - 1];
    for (int i = n-2; i >= 0;i--) {
        nextMax[i] = max(nextMax[i + 1], a[i]);
    }
    ll prevMin = a[0];
    for (int i = 0; i < n;i++) {
        prevMin = min(prevMin, a[i]);
        ll sum = prefixSum[i] - prevMin + nextMax[i+1];
        if(rem <= sum || rem <= prefixSum[i]) {
            cout << ans + i + 1 << "\n";
            return;
        }
    }
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}