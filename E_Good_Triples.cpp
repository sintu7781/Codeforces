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
    ll ans = 1;
    while(n) {
        int digit = n % 10;
        n /= 10;
        int mul = 0;
        for (int i = 0; i <= digit;i++) {
            for (int j = 0; j <= digit;j++) {
                if(digit - i - j >= 0) {
                    mul++;
                }
            }
        }
        ans *= mul;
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