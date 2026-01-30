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
    string s;
    cin >> s;
    if(n == 1) {
        cout << "1\n";
        return;
    }
    int ans = 0;
    vector<int> v;
    v.push_back(-1);
    for (int i = 0; i < n;i++) {
        if(s[i] == '1') {
            ans++;
            v.push_back(i);
        }
    }
    if(v.size() == 1) {
        cout << (n + 2) / 3 << "\n";
        return;
    }
    v.push_back(n);
    ans += (v[1] - v[0]) / 3;
    ans += (v[v.size()-1] - v[v.size()-2]) / 3;
    for (int i = 1; i < v.size() - 2;i++) {
        ans += (v[i + 1] - v[i] - 1) / 3;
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