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
    int x, y;
    cin >> x >> y;
    int a = abs(x - y);
    int cnt = 0;
    for (int i = 1; i <= a;i++) {
        if(a%i == 0)
            cnt++;
    }
    if(a == 0)
        cout << "1\n";
    else
        cout << cnt << "\n";
    for (int i = 0; i < x; i++)
        cout << "1 ";
    for (int i = 0; i < y;i++)
        cout << "-1 ";
    cout << "\n";
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}