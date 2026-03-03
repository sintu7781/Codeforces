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
    int r[n];
    for (int i = 0; i < n;i++)
        cin >> r[i];
    int m;
    cin >> m;
    int b[m];
    for (int i = 0; i < m;i++) {
        cin >> b[i];
    }
    int sum1 = 0;
    for (int i = n-1; i >=0;i--) {
        if(sum1 == 0 && r[i] < 0)
            continue;
        else
            sum1 += r[i];
        if(sum1 < 0)
            sum1 = 0;
    }
    sum1 = max(sum1, 0);
    // cout << sum1 << " ";
    int sum2 = 0;
    for (int i = m-1; i >=0;i--) {
        if(sum2 == 0 && b[i] < 0)
            continue;
        else
            sum2 += b[i];
        if(sum2 < 0)
            sum2 = 0;
    }
    // cout << sum2 << " ";
    sum2 = max(sum2, 0);
    cout << sum1 + sum2 << endl;
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}