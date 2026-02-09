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
    vector<string> v(n);
    for (int i = 0; i < n;i++) {
        cin >> v[i];
    }
    int op = 0;
    for (int i = 0; i < n;i++) {
        for (int j = 0; j < n;j++) {
            vector<int> temp;
            temp.push_back(v[i][j] - 'a');
            temp.push_back(v[j][n-1-i] - 'a');
            temp.push_back(v[n-1-i][n-1-j] - 'a');
            temp.push_back(v[n-1-j][i] - 'a');
            sort(temp.begin(), temp.end());
            for (int k = 0; k < 3;k++) {
                op += (temp[3] - temp[k]);
            }
        }
    }
        cout << op / 4 << "\n";
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}