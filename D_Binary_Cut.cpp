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
        int n = s.size();
        bool flag = true;
        for(int i=1;i<n;i++)
        {
            if(s[i] == s[i-1])
            {
                flag = false;
                break;
            }
        }
        //cout << flag << " ";
        if(n == 1) cout << n << endl;
        else if(flag && n != 2) cout << n-1 << endl;
        else if(flag && n == 2 && s[0] == '0' && s[1] == '1') cout << 1 << endl;
        else if(flag && n == 2) cout << n << endl;
        else
        {
            bool com = true;
            int count = 0;
            for(int i=0;i<n-1;i++)
            {
                if(s[i] != s[i+1])
                {
                    if(s[i] == '0' && s[i+1] == '1' && com) 
                    {
                        com = false;
                        continue;
                    }
                    else count++;
                }
            }
            cout << count+1 << endl;
        }
    }
    return 0;
}