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
    int ans = 0;
    int count = 1;
    for (int i = 1; i < n;i++) {
        if(a[i] == a[i-1]+1) {
            count++;
        } else if(a[i] == a[i-1]) {
            continue;
        } else {
            ans = max(ans, count);
            count = 1;
        }
    }
    cout << max(ans, count) << "\n";
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}