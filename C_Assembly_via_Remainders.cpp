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
        int x[n-1],a[n];
        for(int i=0;i<n-1;i++) cin >> x[i];
        a[0] = x[0]+1;
        cout << a[0] << " ";
        for(int i=1;i<n;i++)
        {
            a[i] = a[i-1]+x[i-1];
            if(i != n-1 && a[i] <= x[i])
            {
                int sum = x[i] - a[i];
                int b = sum/a[i-1] + 1;
                a[i] = a[i] + (a[i-1]*b);
            }
            cout << a[i] << " ";
        }
        cout << endl;
    }
    return 0;
}