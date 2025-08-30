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
        int d[n],a[n];
        for(int i=0;i<n;i++) cin >> d[i];
        a[0] = d[0];
        bool flag = true;
        for(int i=1;i<n;i++)
        {
            a[i] = d[i] + a[i-1];
            if(a[i-1] -d[i] >= 0 && a[i-1] -d[i] != d[i] + a[i-1])
            {
                flag = false;
                break;
            }
        }
        if(flag)
        {
            for(int i=0;i<n;i++) cout << a[i] << " ";
        }
        else cout << -1;
        cout << endl;
    }
    return 0;
}