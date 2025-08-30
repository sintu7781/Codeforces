#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int a,b;
        cin >> a >> b;
    
        int ans = INT_MAX;

        for(int i=1;i<100000;i++)
        {
            ans = min(ans,(i-1)+(a-1+i)/i + (b+i-1)/i);
        }
        cout << ans << endl;
    }
    return 0;
}