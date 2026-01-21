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
    int n, m, h;
    cin >> n >> m >> h;
    vector<int> a(n);
    vector<int> temp(n);
    for (int i = 0; i < n;i++) {
        cin >> a[i];
        temp[i] = a[i];
    }
    unordered_set<int> s;
    while(m--) {
        int b, c;
        cin >> b >> c;
        a[b - 1] += c;
        s.insert(b - 1);
        if(a[b-1] > h) {
            for(auto& j:s) {
                a[j] = temp[j];
            }
            s.clear();
        }
    }
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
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