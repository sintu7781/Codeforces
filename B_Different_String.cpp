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
        int x = 0;
        for(int i=1;i<s.size();i++)
        {
            if(s[i] != s[0])
            {
                x = i;
                flag = false;
                break;
            }
        }
        if(s.size() == 1 || flag) cout << "NO\n";
        else
        {
            cout << "YES\n";
            swap(s[0],s[x]);
            cout << s << endl;
        }
    }
    return 0;
}