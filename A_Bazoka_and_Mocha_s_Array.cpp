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
        bool flag = true;
        int index = 0;
        for(int i=1;i<n;i++)
        {
            if(a[i] < a[i-1])
            {
                index = i;
                break;
            }
        }
        if(index != 0)
        {
            for(int i=index;i<n;i++)
            {
                if(a[i] > a[0] || (a[i] < a[i-1] && i != index))
                {
                    flag = false;
                    break;
                }
            }
        }
        flag || n < 3 ? cout << "YES\n" : cout << "NO\n";
    }
    return 0;
}