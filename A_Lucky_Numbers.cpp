#include <bits/stdc++.h>
using namespace std;

int digit(int num, int &a, int &b)
{
    int count = 0;
    while (num)
    {
        count++;
        int x = num % 10;
        a = min(a, x);
        b = max(b, x);
        num /= 10;
    }
    return count;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        int l, r;
        cin >> l >> r;
        int mn = 10;
        int mx = 0;
        if (r - l >= 100)
        {
            int x = l;
            int y = r;
            x /= 100;
            x *= 100;
            x += 90;
            if (x >= l)
                cout << x << endl;
            else
                cout << x+100 << endl;
        }
        else
        {
            int ans = l;
            int x = 0;
            for (int i = l; i <= r; i++)
            {
                int a = digit(i, mn, mx);
                if (mx - mn > x)
                {
                    x = mx - mn;
                    ans = i;
                }
                mn = 10;
                mx = 0;
            }
            cout << ans << endl;
        }
    }
    return 0;
}