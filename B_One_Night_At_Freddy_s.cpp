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
    vector<int> l(n);
    for (int &i : l) {
        cin >> i;
    }
    vector<int> p(m, 0);
    int c = n;
    for(int i=0;i<k;i++){
        int index = min(m, c + 1) - 1;
        p[index]++;
        sort(p.rbegin(), p.rend());
        if(c>0&&l[n-c]-1==i){
            p[0] = 0;
            sort(p.rbegin(), p.rend());
            c--;
        }
    }
    cout << p[0] << endl;
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}