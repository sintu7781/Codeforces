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
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (int i = 0; i < n;i++) {
        cin >> a[i];
    }
    int p;
    cin >> p;
    int cnt1 = 0;
    int cnt2 = 0;
    for (int i = 1; i < p;i++) {
        if(a[i-1] != a[i])
            cnt1++;
    }
    for (int i = n-1; i > p-1;i--) {
        if(a[i-1] != a[i])
            cnt2++;
    }
    int ans = max(cnt1, cnt2);
    cout << (ans & 1 ? ans + 1 : ans) << "\n";
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}