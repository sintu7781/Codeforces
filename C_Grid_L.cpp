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
    int p, q;
    cin >> p >> q;
    int total = p + 2 * q;
    int m = 1;
    while(1) {
        int n = (total-m)/(2*m+1);
        if((total-m)%(2*m+1) == 0) {
            if(abs(m-n) > p) {
                m++;
                continue;
            }
            cout << m << " " << n << "\n";
            return;
        }
        if(m > n)
            break;
        m++;
    }
    cout << "-1\n";
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}