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
        int max = 0;
        int sum = 0;
        for (int i = 0; i < n;i++)
        {
            int x;
            cin >> x;
            if(i != n-1 && max < x)
                max = x;
            if(i == n-1)
                sum += x;
        }
        cout << sum + max << endl;
    }
    return 0;
}