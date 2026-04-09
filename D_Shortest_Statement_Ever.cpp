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
    int x, y;
    cin >> x >> y;
    if(x > y)
        swap(x, y);
    if (x == 0 && y == 0)
    {
        cout << "0 0\n";
        return;
    }
    int a = log2(x);
    int b = log2(y);
    if(x > 0 && x == pow(2,a)) {
        cout << x - 1 << " " << y << "\n";
        return;
    }
    if(y > 0 && y == pow(2, b)) {
        cout << x << " " << y - 1 << "\n";
        return;
    }
    int x1 = pow(2, a);
    int x2 = pow(2, a + 1);
    int y1 = pow(2, b);
    int y2 = pow(2, b + 1);
    if(a == b) {
        if(x-x1 < y2-y) {
            cout << x1 << " " << y << "\n";
        } else {
            cout << x << " " << y2 << "\n";
        }
    } else if(b-a == 1) {
        if(x-x1 < min(y-y1, y2-y)) {
            cout << x1 << " " << y << "\n";
        } else {
            cout << x << " ";
            if(y-y1 < y2-y) {
                cout << y1 << "\n";
            } else {
                cout << y2 << "\n";
            }
        }
    } else {
        if(min(x-x1, x2-x) < min(y-y1, y2-y)) {
            if(x-x1 < x2-x1) {
                cout << x1 << " " << y << "\n";
            } else {
                cout << x2 << " " << y << "\n";
            }
        } else {
            if(y-y1 < y2-y1) {
                cout << x << " " << y1 << "\n";
            } else {
                cout << x << " " << y2 << "\n";
            }
        }
    }
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}