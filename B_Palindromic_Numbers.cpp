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
        string s;
        cin >> s;
        
        int ans[n], carry = 1;
        for (int i = 0; i < n; i++)
            ans[i] = '9' - s[i];
        if (ans[0] == 0)
        {
            for (int i = n - 1; i >= 0; i--)
            {
                carry += ans[i] + 1;
                ans[i] = carry % 10;
                carry /= 10;
            }
        }
        for (int i = 0; i < n; i++)
            cout << ans[i];
        cout << endl;
        
    }
    return 0;
}