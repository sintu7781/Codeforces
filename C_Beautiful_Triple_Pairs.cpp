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
        int a[n+2];
        a[0] = -1;
        a[n+1] = -1;
        for(int i=1;i<n+1;i++)
        {
            cin >> a[i];
        }
        int pair = 0;
        for(int i=1;i<n-1;i++)
        {
            int x = a[i];
            int y = a[i+1];
            for(int j=i+1;j<n;j++)
            {
                if(x == a[j] && y == a[j+1])
                {
                    if(a[i-1] != a[j-1] && a[i-1] != -1) pair++;
                    if(a[i+2] != a[j+2] && a[j+2] != -1) pair++;
                }
            }
        }
        //cout << pair << " ";
        for(int i=1;i<n-2;i++)
        {
            int x = a[i];
            int y = a[i+2];
            for(int j=i+1;j<n-1;j++)
            {
                if(x == a[j] && y == a[j+2])
                {
                    if(a[i+1] != a[j+1]) pair++;
                }
            }
        }
        cout << pair << endl;
    }
    return 0;
}