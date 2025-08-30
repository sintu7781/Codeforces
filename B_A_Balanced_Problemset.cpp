#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int x, n;
        cin >> x >> n;
        int a = x / n;
        if(n == 1)
        {
            cout << x << endl;
            continue;
        }
        int ans = 1;
        for (int i = 1; i <= min((int)sqrt(x),a);i++)
        {
            if(x%i == 0)
            {
                if(n <= i)
                    ans = max(ans, x / i);
                if(n <= x/i)
                    ans = max(ans, i);
            }
        }
        cout << ans << endl;
    }
    return 0;
}