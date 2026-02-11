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
    sort(a.begin(), a.end());
    int i = 0;
    int j = n - 1;
    ll ans = 0;
    int x = 0;
    while(i <= j) {
        if(i == j) {
            ans += min(a[i], (a[i] - x + 1) / 2 + 1);
            break;
        }
        if(x >= a[j]) {
            ans++;
            x = 0;
            j--;
        } else {
            if(x + a[i] > a[j]) {
                a[i] -= (a[j] - x);
                ans += (a[j] - x);
                x = a[j];
            } else {
                x += a[i];
                ans += a[i];
                i++;
            }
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