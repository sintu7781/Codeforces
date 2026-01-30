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
    int b = 1;
    int c = n;
    int i = n - 1;
    while(i >= 0) {
        a[i] = b;
        i--;
        if(i >= 0) a[i] = c;
        i--;
        b++;
        c--;
    }
    for (int i = 0; i < n;i++) {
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