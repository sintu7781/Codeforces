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
        if(n == 1)
            cout << 1 << endl;
        else if(n&1)
            cout << -1 << endl;
        else
        {
            int a[n];
            a[0] = n;
            for (int i = 1; i < n;i+=2)
            {
                a[i] = n+1 - a[i - 1];
                a[i + 1] = n-1 - a[i];
            }
            for (int i = 0; i < n;i++)
                cout << a[i] << " ";
            cout << endl;
        }
    }
    return 0;
}