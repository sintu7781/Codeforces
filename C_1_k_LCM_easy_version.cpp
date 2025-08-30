#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n,k;
        cin >> n >> k;
        if(n%2)
        {
            cout << 1 << " " << n/2 << " " << n/2 << endl;
        }
        else
        {
            if((n/2)%2)
            {
                cout << 2 << " " << n/2-1 << " " << n/2-1 << endl;
            }
            else
            {
                cout << n/2 << " " << (n/2)/2 << " " << (n/2)/2 << endl;
            }
        }
    }
    return 0;
}