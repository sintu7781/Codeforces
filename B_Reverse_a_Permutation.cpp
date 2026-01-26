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
    vector<int> p(n);
    vector<int> index(n+1);
    int j = 0;
    int k = 0;
    for (int i = 0; i < n;i++) {
        cin >> p[i];
        index[p[i]] = i;
    }
    for (int i = 0; i < n;i++) {
        if(p[i] != n-i) {
            j = i;
            k = index[n - i];
            break;
        }
    }
    reverse(p.begin()+j, p.begin() + k + 1);
    for (int i = 0; i < n;i++) {
        cout << p[i] << " ";
    }
    cout << "\n";
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}