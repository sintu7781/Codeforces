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
        int a[n];
        for(int i=0;i<n;i++) cin >> a[i];
        int p[n];
        int mini = n;
        for(int i=n-1;i>=0;i--)
        {
            p[i] = mini-a[i];
            mini = min(mini,p[i]);
        }
        for(int i=0;i<n;i++) cout << p[i] << " ";
        cout << endl;
    }
    return 0;
}