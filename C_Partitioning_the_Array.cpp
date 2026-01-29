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
    int ans = 0;
    for (int i = 1; i <= n;i++) {
        if(n % i == 0) {
            int GCD = 0;
            for (int j = 0; j + i < n;j++) {
                GCD = gcd(GCD, abs(a[j + i] - a[j]));
            }
            ans += (GCD != 1);
        }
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