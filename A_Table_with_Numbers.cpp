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
    int n, h, l;
    cin >> n >> h >> l;
    vector<int> a(n);
    for (int i = 0; i < n;i++) {
        cin >> a[i];
    }
    sort(a.begin(), a.end());
    if(h > l) {
        swap(h, l);
    }
    int i = 0;
    int j = n - 1;
    int ans = 0;
    while(i < j) {
        if(a[i] <= h && a[j] <= l) {
            ans++;
            i++;
            j--;
        } else{
            if(a[i] > h)
                break;
            if(a[j] > l)
                j--;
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