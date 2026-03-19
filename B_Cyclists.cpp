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
    int n, k, p, m;
    cin >> n >> k >> p >> m;
    vector<int> a(n);
    priority_queue<int, vector<int>, greater<int>> pq;
    queue<int> q;
    int win = 0;
    for (int i = 0; i < n;i++) {
        cin >> a[i];
        if(i == p-1)
            win = a[i];
        if(pq.size() < k) pq.push(i == p-1 ? -1 : a[i]);
        else q.push(i == p-1 ? -1 : a[i]);
    }
    int ans = 0;
    while(m > 0) {
        int x = pq.top();
        pq.pop();
        q.push(x);
        pq.push(q.front());
        q.pop();
        if(x == -1) {
            m -= win;
            if(m >= 0)
                ans++;
        } else
            m -= x;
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