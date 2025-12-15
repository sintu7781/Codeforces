#include<bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    string s, t;
    cin >> s >> t;
    if(s[0] != t[0]) {
        cout << "-1\n";
        return;
    }
    int mx = 0;
    int i = n - 1;
    int j = n - 1;
    vector<int> v(n);
    while(i >= 0) {
        if(s[i] == t[j]) {
            mx = max(mx, j - i);
            v[j] = i;
            j--;
        }
        else
            i--;
        if(j < i)
            i = j;
    }
    if(j >= 0 || mx > k) {
        cout << "-1\n";
        return;
    }
    vector<vector<int>> ans(mx + 1, vector<int>(n, 0));
    iota(ans[0].begin(), ans[0].end(), 0);
    for (int i = 1; i <= mx;i++) {
        for (int j = 1; j < n;j++) {
            if(ans[i-1][j] == v[j])
                ans[i][j] = v[j];
            else
                ans[i][j] = ans[i - 1][j - 1];
        }
    }
    cout << mx << "\n";
    for (int i = 1; i <= mx;i++) {
        for (int j = 0; j < n;j++) {
            cout << s[ans[i][j]];
        }
        cout << "\n";
    }
        return;
}

int main() {
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
    return 0;
}