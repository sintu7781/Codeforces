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
        int a[n];
        int x = 1;
        int count = 0;
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
            if(a[i] == x) x++;
            else count++;
        }
        if(count%k != 0) cout << (count+k)/k << endl;
        else cout << (count)/k << endl;
    }
    return 0;
}