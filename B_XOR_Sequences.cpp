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
        x = x^y;
        y = 1;
        while(true)
        {
            if(x%2 != 0) break;
            else
            {
                x >>= 1;
                y <<= 1;
            }
        }
        cout << y << endl;
    }
    return 0;
}