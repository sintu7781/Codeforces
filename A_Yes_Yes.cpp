#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        string s;
        cin >> s;
        bool x = true;
        if(s.size() > 1)
        {
            for(int i=1;i<s.size();i++)
            {
                if(s[i] == 'Y' && s[i-1] != 's')
                {
                    x = false;
                    break;
                }
                if(s[i] == 'e' && s[i-1] != 'Y')
                {
                    x = false;
                    break;
                }
                if(s[i] == 's' && s[i-1] != 'e')
                {
                    x = false;
                    break;
                }
                if(s[i] != 'Y' && s[i] != 'e' && s[i] != 's')
                {
                    x = false;
                    break;
                }
            }
        }
        else
        {
            if(s[0] != 'Y' && s[0] != 'e' && s[0] != 's') x = false;
        }
        if(x) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0 ;
}