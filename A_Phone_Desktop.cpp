#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int x,y;
        cin >> x >> y;
        int ans = (y+1)/2;
        //cout << ans << " ";
        int empty = 0;
        if(ans == 0)
        {
            cout << (x+14)/15 << endl;
        }
        else
        {
            if(y%2 == 1) empty = 7*ans+4;
            else empty = 7*ans;

            if(x <= empty) cout << ans << endl;
            else
            {
                int y = x-empty;
                cout << ans+(y+14)/15 << endl;
            }
        }
    }
    return 0;
}