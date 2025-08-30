#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        ll n, a, b;
        cin >> n >> a >> b;
        ll ans = 0;
        if(b > a)
        {
            ans = (b * (b + 1)) / 2;
            if(b-a <= n)
            {
                ans -= ((a * (a + 1)) / 2);
                n -= (b - a);
            } 
            else
            {
                ans -= (((b - n) * (b - n + 1))/2);
                n = 0;
            }
        }
        if(n)
            ans += (n * a);
        cout << ans << endl;
    }
    return 0;
}