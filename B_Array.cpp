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
    for(int& i:a) {
        cin >> i;
    }
    for (int i = 0; i < n;i++) {
        int greater = 0;
        int smaller = 0;
        for (int j = i + 1; j < n;j++) {
            if(a[j] > a[i])
                greater++;
            else if(a[j] < a[i])
                smaller++;
        }
        cout << max(greater, smaller) << " ";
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