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
        bool flag = true;
        vector<int> v(26,0);
        for(int i=0;i<s.size()-1;i++)
        {
            if(s[i] != s[i+1])
            {
                flag = false;
            }
            v[s[i]-'a']++;
        }
        v[s[s.size()-1]-'a']++;
        if(flag || s.size() == 1) cout << -1 << endl;
        else
        {
            for(int i=0;i<26;i++)
            {
                while(v[i] != 0)
                {
                    cout << char(i+97);
                    v[i]--;
                }
            }
            cout << endl;
        }
    }
    return 0;
}