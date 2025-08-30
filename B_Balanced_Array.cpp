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
        if(n%4 != 0) cout << "NO\n";
        else
        {
            int a[n+1];
            int sum = 0;
            for(int i=1;i<=n/2;i++)
            {
                a[i] = 2*i;
                sum += a[i];
            }
            int j = 1;
            for(int i=n/2+1;i<n;i++)
            {
                a[i] = j;
                j += 2;
                sum -= a[i];
            }
            a[n] = sum;
            cout << "YES\n";
            for(int i=1;i<=n;i++) cout << a[i] << " ";
            cout << endl;
        }
    }

    return 0;
}