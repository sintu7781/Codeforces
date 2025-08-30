#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        ll x, y, z, k;
        cin >> x >> y >> z >> k;
        ll ans = 0;
        for (int i = 1; i <= x && i <= k;i++)
        {
            for (int j = 1; j <= y && j * i <= k;j++)
            {
                ll a = k / (i * j);
                if(a*i*j == k)
                    ans = max(ans, (x - i + 1) * (y - j + 1) * (z - a + 1));
            }
        }
        cout << ans << endl;
    }
    return 0;
}