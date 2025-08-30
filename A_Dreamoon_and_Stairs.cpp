#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,m;
    cin >> n >> m;
    if(n < m) cout << -1;
    else if(n == m) cout << n;
    else
    {
        int ans = -1;
        int min = (n+1)/2;
        for(int i=min;i<=n;i++)
        {
            if(i%m == 0)
            {
                ans = i;
                break;
            }
        }
        cout << ans;
    }
    return 0;
}