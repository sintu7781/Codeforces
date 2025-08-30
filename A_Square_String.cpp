#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        string s;
        cin >> s;
        if(s.size() % 2 != 0) cout << "NO\n";
        else
        {
            bool flag = true;
            int n = s.size()/2;
            for(int i=0;i<n;i++)
            {
                if(s[i] != s[i+n])
                {
                    flag = false;
                    break;
                }
            }
            if(flag) cout << "YES\n";
            else cout << "NO\n";
        }
    }
    return 0;
}