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
    unordered_map<int, int> m;
    for (int i = 0; i < n;i++) {
        int a;
        cin >> a;
        m[a] = i;
    }
    bool ans = true;
    for (int i = 1; i < n;i++) {
        if(abs(m[i] - m[i+1]) % 2 == 0) {
            ans = false;
            break;
        }
    }
    cout << (ans ? "YES\n" : "NO\n");
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}