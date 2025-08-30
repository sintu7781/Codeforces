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
        for (int i = 0; i < n;i++)
        {
            cin >> a[i];
            a[i] = abs(a[i]);
        }
        for (int i = 0; i < n;i++)
        {
            if(i%2 && a[i]!=0)
                cout << "-";
            cout << a[i] << " ";
        }
        cout << endl;
    }
    return 0;
}