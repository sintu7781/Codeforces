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
    string s;
    cin >> s;
    int mx = 0;
    if(s[0] == '1')
        mx++;
    if(s[n-1] == '1')
        mx++;
    for (int i = 1; i < n - 1;i++) {
        if(s[i] == '0' && s[i-1] == '1' && s[i+1] == '1')
            s[i] = '1';
        if(s[i] == '1')
            mx++;
    }
    int mn = 0;
    int count = 0;
    for (int i = 0; i < n;i++) {
        if (s[i] == '0') {
            mn += (count - 1) / 2 + 1;
            count = 0;
        } else
            count++;
    }
    mn += (count - 1) / 2;
    cout << n-mn << " " << mx << "\n";
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}