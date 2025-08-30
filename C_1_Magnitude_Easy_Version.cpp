#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        ll a[n];
        for (int i = 0; i < n;i++)
            cin >> a[i];
        //sort(a, a + n);
        ll c = 0;
        ll x = 0;
        for (int i = 0; i < n;i++)
        {
            c += a[i];
            x = min(x, c);
        }
        cout << c + 2*abs(x) << endl;
    }
    return 0;
}