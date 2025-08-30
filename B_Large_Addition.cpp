#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        ll n;
        cin >> n;
        string s = to_string(n);
        //cout << s[0] << " " << s[s.size()-1] << " ";
        if((s[0] != '1' && s[0] < '6') || s[s.size()-1] == '9')
            cout << "NO\n";
        else
        {
            bool flag = true;
            for (int i = 1; i < s.size()-1;i++)
            {
                if (s[i] == '0')
                {
                    flag = false;
                    break;
                }
            }
            if(flag && s[0] == '1')
                cout << "YES\n";
            else
                cout << "NO\n";
        }
    }
    return 0;
}