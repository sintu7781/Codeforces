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
        int count1 = 0;
        int adj = 0;
        if(n == 1 && s[0] == '1') cout << "NO\n";
        else if(n == 1 && s[0] == '0') cout << "YES\n";
        else
        {
            for(int i=0;i<n-1;i++)
            {
                if(s[i] == '1' && s[i+1] == '1')
                {
                    adj++;
                    i++;
                }
                
            }
            for(int i=0;i<n;i++)
            {
                if(s[i] == '1') count1++;
            }
            if(count1 % 2) cout << "NO\n";
            else
            {
                if(count1 == 2 && adj == 1) cout << "NO\n";
                else cout << "YES\n";
            }
        }
    }
    return 0;
}