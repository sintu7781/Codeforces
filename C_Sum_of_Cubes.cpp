typedef long long ll;
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;

        ll a;
        bool flag = false;
        for (ll i = 1; i < cbrt(n); i ++)
        {
            a = cbrt(n - pow(i, 3));
            if(pow(a,3)+pow(i,3) == n) {
                flag = true;
                break;
            }
        }
        if (flag)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    return 0;
}