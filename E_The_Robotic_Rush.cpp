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
    int n, m, k;
    cin >> n >> m >> k;
    vector<int> a(n);
    set<int> st;
    for (int i = 0; i < n;i++) {
        cin >> a[i];
    }
    for (int i = 0; i < m;i++) {
        int b;
        cin >> b;
        st.insert(b);
    }
    string s;
    cin >> s;
    vector<pii> range(n);
    set<pii> after, before;
    for (int i = 0; i < n;i++) {
        auto it = st.upper_bound(a[i]);
        int aft = INT_MAX;
        int bef = INT_MAX;
        if(it != st.end()) {
            aft = (*it) - a[i];
        }
        if(it != st.begin()) {
            it--;
            bef = a[i] - (*it);
        }
        after.insert({aft, i});
        before.insert({bef, i});
        range[i] = {bef, aft};
    }
    int ans = n;
    int sum = 0;
    for(char& ch:s) {
        if(ch == 'L')
            sum--;
        else
            sum++;
        if(sum > 0) {
            while(!after.empty() && abs(sum) >= (*after.begin()).first) {
                auto i = (*after.begin()).second;
                after.erase(after.begin());
                before.erase(before.find({range[i].first, i}));
                ans--;
            }
        } else {
            while(!before.empty() && abs(sum) >= (*before.begin()).first) {
                auto i = (*before.begin()).second;
                before.erase(before.begin());
                after.erase(after.find({range[i].second, i}));
                ans--;
            }
        }
        cout << ans << " ";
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