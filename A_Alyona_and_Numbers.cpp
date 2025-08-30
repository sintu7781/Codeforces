#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,m;
    cin >> n >> m;
    int x = min(n,m);
    int y = max(n,m);
    long long ans[6];
    ans[0] = 0;
    for(int i=1;i<=5;i++)
    {
        ans[i] = ans[i-1]+(y+i)/5;
    }
    ans[5] -= 1;
    if(x < 5) cout << ans[x%5];
    else
    {
        //cout << ans[1] << " " << ans[2] << " " << ans[3] << " " << ans[4] << " " << ans[5] << " ";
        long long a = ans[5]*(x/5);
        a += ans[x%5];
        cout << a;
    }
    return 0;
}