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
    sort(a.begin(), a.end());
    int ans = 0;
    int i = 0;
    int j = n - 1;
    while(i < j) {
        if(a[i] == a[j])
            break;
        ans++;
        i++;
        j--;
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