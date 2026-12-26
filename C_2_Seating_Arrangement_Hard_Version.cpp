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
    int n, x, s;
    cin >> n >> x >> s;
    string str;
    cin >> str;
    int ans = 0;
    int open = 0;
    int change = 0;
    for(char& ch:str) {
        if(ch == 'I') {
            if(x) {
                ans++;
                x--;
                open += s - 1;
            }
        } else if(ch == 'E') {
            if(open) {
                ans++;
                open--;
            } else if(change && x) {
                change--;
                x--;
                ans++;
                open += s - 1;
            }
        } else {
            if(open) {
                ans++;
                open--;
                change++;
            } else if(x) {
                x--;
                open += s - 1;
                ans++;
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