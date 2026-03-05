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
    vector<ll> f(n);
    for(ll& i:f)
        cin >> i;
    if(n == 2) {
        cout << f[1] << " " << f[0] << endl;
        return;
    }
    vector<ll> ans(n);
    ans[0] = f[n - 1];
    ans[n - 1] = f[0];
    ll x = 1;
    ll y = n - 2;
    for (int i = 1; i < n - 1;i++) {
        ans[i] = (f[i + 1] + f[i - 1] - 2 * f[i]) / 2;
        ans[0] -= y * ans[i];
        ans[n - 1] -= x * ans[i];
        y--;
        x++;
    }
    ans[0] /= (n - 1);
    ans[n - 1] /= (n - 1);
    for(ll& i:ans) {
        cout << i << " ";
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