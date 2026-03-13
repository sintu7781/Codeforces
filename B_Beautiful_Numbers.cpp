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
    ll x;
    cin >> x;
    string s = to_string(x);
    multiset<int, greater<int>> m;
    int n = s.size();
    if(s[0] != '1') {
        m.insert((s[0] - '0') - 1);
    }
    int sum = (s[0] - '0');
    for (int i = 1; i < n;i++) {
        m.insert(s[i] - '0');
        sum += (s[i] - '0');
    }
    int ans = 0;
    for(int i:m) {
        if(sum < 10)
            break;
        sum -= i;
        ans++;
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