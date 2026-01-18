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
    int one = 0;
    int zero = 0;
    for (int i = 0; i < n;i++) {
        int a;
        cin >> a;
        if(a == 0)
            zero++;
        if(a == 1)
            one++;
    }
    if(zero == 0 || (zero > 1 && one == 0))
        cout << "NO\n";
    else
        cout << "YES\n";
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}