#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        long long x,y,a,b;
        cin >> x >> y >> a >> b;
        long long ans1 = (x+y)*a ;
        long long ans2 = abs(x-y)*a + min(x,y)*b;
        cout << min(ans1,ans2) << endl;
    }
    return 0;
}