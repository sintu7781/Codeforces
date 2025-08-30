#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int a,b,c;
        cin >> a >> b >> c;
        bool flag = false;
        if(2*b == a+c) flag = true;
        else
        {
            int x = b-a;
            int y = c-b;
            int z = (c+a);
            if((b+x)%c == 0 && b+x != 0 && (b+x) > c) flag = true;
            else if(((b-y)%a == 0 && b-y != 0) && (b-y) > a) flag = true;
            else if(z%2 == 0 && (z/2)%b == 0) flag = true;
        }
        if(flag) cout <<"YES\n";
        else cout <<"NO\n";
    }
}