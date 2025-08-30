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
        string s[n];
        vector<int> ans(n, 0);
        unordered_map<string, bool> m;
        for (int i = 0; i < n;i++)
        {
            cin >> s[i];
            m[s[i]] = true;
        }
        for (int i = 0; i < n;i++)
        {
            for (int j = 1; j < s[i].length();j++)
            {
                string s1 = s[i].substr(0, j);
                string s2 = s[i].substr(j, s[i].length() - j);
                if(m[s1] && m[s2])
                {
                    ans[i] = 1;
                    break;
                }
            }
        }
        for (int i = 0; i < n;i++)
            cout << ans[i];
        cout << endl;
    }
    return 0;
}