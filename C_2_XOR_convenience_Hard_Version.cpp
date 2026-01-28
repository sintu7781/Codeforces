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
    if((n & (n-1)) == 0) {
        cout << "-1\n";
        return;
    }
    vector<int> p(n);
    p[n - 1] = 1;
    for (int i = 1; i < n - 1;i++) {
        p[i] = (i+1) ^ p[n-1];
    }
    int x = n;
    if(n%2) {
        x--;
    }
    p[0] = x;
    if(n%2 == 0) {
        int i = 0;
        while(x) {
            if(x&1)
                break;
            x >>= 1;
            i++;
        }
        swap(p[0], p[pow(2, i)-1]);
    }
    for (int i = 0; i < n;i++) {
        cout << p[i] << " ";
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