#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        int ans = 0;

        for(int i=2;i<n;i++)
        {
            int x = pow(2,i);
            if(n%(x-1) == 0)
            {
                ans = n/(x-1);
                break;
            }
            if(n < (x-1)) break;
        }
        if(ans == 0) cout << n << endl;
        else cout << ans << endl;
    }
    return 0;
}