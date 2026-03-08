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
    if(n == 2 && s == "01") {
        cout << "1\n1\n";
        return;
    }
    if(n == 2 && s == "10") {
        cout << "1\n2\n";
        return;
    }
    int count1 = 0;
    int count0 = 0;
    for (int i = 0; i < n;i++) {
        if(s[i] == '1')
            count1++;
        else
            count0++;
    }
    if(count1%2 != 0 && count0%2 == 0) {
        cout << "-1\n";
        return;
    }
    if(count1 == 0) {
        cout << "0\n";
        return;
    }
    if(count1%2 == 0) {
        cout << count1 << "\n";
        for (int i = 0; i < n;i++) {
            if(s[i] == '1') {
                cout << i + 1 << " ";
            }
        }
    } else {
        cout << count0 << "\n";
        for (int i = 0; i < n;i++) {
            if(s[i] == '0') {
                cout << i + 1 << " ";
            }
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