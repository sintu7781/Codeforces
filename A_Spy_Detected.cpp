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
        int index = 0;
        for(int i=0;i<n-1;i++)
        {
            if(a[i] != a[i+1])
            {
                if(a[i+1] == a[i+2]) index = i+1;
                else index = i+2;
                break;
            }
        }
        cout << index << endl;
    }
    return 0;
}