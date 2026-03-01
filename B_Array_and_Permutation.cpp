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
    vector<int> p(n+1), a(n);
    for (int i = 0; i < n;i++) {
        int x;
        cin >> x;
        p[x] = i;
    }
    int prev = -1;
    bool flag = true;
    for (int i = 0; i < n;i++) {
        cin >> a[i];
        if(p[a[i]] < prev) {
            flag = false;
        }
        prev = p[a[i]];
    }
    cout << (flag ? "YES\n" : "NO\n");
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}