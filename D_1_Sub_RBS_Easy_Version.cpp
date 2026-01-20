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
    vector<pii> count(n);
    count[n - 1].first = 0;
    count[n - 1].second = 1;
    for (int i = n - 2; i >= 0;i--) {
        if(s[i] == '(') {
            count[i].first = 1 + count[i + 1].first;
            count[i].second = count[i + 1].second;
        } else {
            count[i].first = count[i + 1].first;
            count[i].second = 1 + count[i + 1].second;
        }
    }
    int cnt = 0;
    int i = 0;
    while(s[i] == '(') {
        cnt++;
        i++;
    }
    int x = cnt;
    while(s[i] == ')') {
        cnt--;
        i++;
    }
    cnt += 2;
    if(i >= n) {
        cout << "-1\n";
        return;
    }
    int open = count[i + 1].first;
    int close = count[i + 1].second;
    if(cnt > close) {
        cout << "-1\n";
        return;
    }
    cout << 2 * ((x - cnt + 1) + min(open, close - cnt) + cnt) << "\n";
    return;
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}