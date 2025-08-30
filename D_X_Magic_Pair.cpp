#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        long long a,b,x;
        cin >> a >> b >> x;
        
        bool flag = false;
        if(a < b) swap(a,b);
        while(b > 0)
        {
            if(a >= x && (a-x)%b == 0)
            {
                flag = true;
                break;
            }
            a = a % b;
            swap(a,b);
        }
        if(flag) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}