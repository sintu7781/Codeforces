#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--) {
        long long a, b, c, d;
        cin >> a >> b >> c >> d;
        bool ans = false;
        long long x = a * b;
        for (long long i = a + 1; i <= c; i++) {
            long long y = x / gcd(x, i);
            y = d / y * y;
            if (y > b) {
                cout << i << " " << y << "\n";
                ans = true;
                break;
            }
        }
        if (!ans) cout << "-1 -1\n";
    }
    return 0;
}