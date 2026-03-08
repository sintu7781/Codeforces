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

const int N = 1e5 + 5;
vector<int> prime;
vector<bool> vis(N, false);

void solve() {
    int n;
    cin >> n;
    int ans = 1;
    for(int& i:prime) {
        if(n%i == 0) {
            ans *= i;
            while(n%i == 0)
                n /= i;
        }
    }
    ans *= n;
    cout << ans << "\n";
}

int main() {
    fastio;
    int t;
    cin >> t;
    for (int i = 2; i <= 31623;i++) {
        if(!vis[i])
            prime.push_back(i);
        for(int& j:prime) {
            if(i * j > 31623)
                break;
            vis[i * j] = true;
            if(i%j == 0)
                break;
        }
    }
    while (t--)
        solve();
    return 0;
}