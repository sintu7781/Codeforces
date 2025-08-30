#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n,a,b;
        cin >> n >> a >> b;
        if(b >= 2*a) cout << n*a << endl;
        else
        {
            if(n%2) cout << (n/2)*b+a << endl;
            else cout << (n/2)*b << endl;
        }
    }
    return 0;
}