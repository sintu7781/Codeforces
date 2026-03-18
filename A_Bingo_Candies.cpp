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
    bool flag = true;
    unordered_map<int, int> m;
    for (int i = 0; i < n;i++) {
        for (int j = 0; j < n;j++) {
            int a;
            cin >> a;
            m[a]++;
            if(m[a] > (n-1)*n)
                flag = false;
        }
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