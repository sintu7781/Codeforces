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

const int mod = 1000000007;

void cal(int node, vector<int>& v, vector<pii>& tree) {
    if(tree[node].first == 0) {
        return;
    }
    cal(tree[node].first, v, tree);
    cal(tree[node].second, v, tree);
    v[node] = (v[tree[node].first] + v[tree[node].second] + 4) % mod;
}

void solve() {
    int n;
    cin >> n;
    vector<pii> tree(n + 1, {0, 0});
    for (int i = 1; i <= n;i++) {
        cin >> tree[i].first >> tree[i].second;
    }
    vector<int> v(n+1, 0);
    cal(1, v, tree);
    vector<int> ans(n + 1);
    ans[1] = v[1] + 1;
    queue<int> q;
    q.push(1);
    while(!q.empty()) {
        int node = q.front();
        q.pop();
        if(tree[node].first != 0) {
            ans[tree[node].first] = (ans[node] + v[tree[node].first] + 1) % mod;
            ans[tree[node].second] = (ans[node] + v[tree[node].second] + 1) % mod;
            q.push(tree[node].first);
            q.push(tree[node].second);
        }
    }
    for (int i = 1; i <= n;i++) {
        cout << ans[i] << " ";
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