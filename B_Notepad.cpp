#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        string s;
        cin >> s;
        if (n < 4)
        {
            cout << "NO\n";
            continue;
        }
        map<string, bool> m;
        string a = s.substr(0, 2);
        m[a] = true;
        int i = 1;
        if(s[0] == s[1] && s[1] == s[2])
            i++;
        bool flag = false;
        for (; i < n - 1; i++)
        {
            a = s.substr(i, 2);
            if(i != n-2 && s[i] == s[i+1] && s[i] == s[i+2])
                i++;
            if(m[a]) {
                flag = true;
                break;
            }
            m[a] = true;
        }
        if (flag)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    return 0;
}