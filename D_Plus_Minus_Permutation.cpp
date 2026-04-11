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
    int n, x, y;
    cin >> n >> x >> y;
    int c = n / ((1LL * x * y) / gcd(x, y));
    int a = (n / x) - c;
    int b = (n / y) - c;
    ll total = (1LL * n * (n + 1)) / 2;
    ll untilA = (1LL * (n - a) * (n - a + 1)) / 2;
    ll sumB = (1LL * b * (b + 1)) / 2;
    cout << total - untilA - sumB << "\n";
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}