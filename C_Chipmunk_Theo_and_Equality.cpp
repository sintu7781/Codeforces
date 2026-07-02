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
    for(int& i:a)
        cin >> i;
    unordered_map<int, int> m, cnt;
    m.reserve(50 * n);
    cnt.reserve(50 * n);
    for(int i:a) {
        int count = 0;
        m[i]++;
        if(i == 1) {
            cnt[2]++;
            m[2]++;
        }
        while(i != 1) {
            if(i&1)
                i++;
            else
                i /= 2;
            count++;
            cnt[i] += count;
            m[i]++;
        }
    }
    int ans = INT_MAX;
    for(auto& i:m) {
        if(i.second == n) {
            ans = min(ans, cnt[i.first]);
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