#include <bits/stdc++.h>
using namespace std;

void solve(int n, int k, int& ans, unordered_set<int>& s, int cnt) {
    if(n == k) {
        ans = cnt;
        return;
    }
    if(s.count(n))
        return;
    s.insert(n);
    if(ans == -1) solve(n / 2, k, ans, s, cnt + 1);
    if(ans == -1) solve((n + 1) / 2, k, ans, s, cnt + 1);
}

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n, k;
        cin >> n >> k;
        int ans = -1;
        unordered_set<int> s;
        solve(n, k, ans, s, 0);
        cout << ans << "\n";
    }
    return 0;
}