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
    string s;
    cin >> s;
    int x0 = 0, x1 = 0;
    vector<int> prefixXOR(n + 1, 0);
    for (int i = 0; i < n;i++) {
        if(s[i] == '1')
            x1 ^= a[i];
        else
            x0 ^= a[i];
        prefixXOR[i + 1] = prefixXOR[i] ^ a[i];
    }
        int q;
    cin >> q;
    while(q--) {
        int tp;
        cin >> tp;
        if(tp == 1) {
            int l, r;
            cin >> l >> r;
            int XOR = prefixXOR[r] ^ prefixXOR[l - 1];
            x1 ^= XOR;
            x0 ^= XOR;
        } else {
            int g;
            cin >> g;
            cout << (g == 0 ? x0 : x1) << " ";
        }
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