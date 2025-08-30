#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        long long x,n;
        cin >> x >> n;
        long long ans = 0;
        if(abs(x)%2 == 0 && n%2 == 0)
        {
            if((n/2)%2 == 0) ans = x;
            else ans = x+1;
        }
        else if(abs(x)%2 == 0 && n%2 != 0)
        {
            if((n/2)%2 == 0) ans = x-n;
            else ans = x+n+1;
        }
        else if(abs(x)%2 != 0 && n%2 == 0)
        {
            if((n/2)%2 == 0) ans = x;
            else ans = x-1;
        }
        else
        {
            if((n/2)%2 == 0) ans = x+n;
            else ans = x-1-n;
        }
        cout << ans << endl;
    }
    return 0;
}