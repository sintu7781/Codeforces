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
        bool flag = false;
        for(int i=0;i<s.size()-1;i++)
        {
            if((s[i] == 'A' && s[i+1] == 'B') || (s[i] == 'B' && s[i+1] == 'B'))
            {
                if(s.size() == 2)
                {
                    flag = true;
                    break;
                }
                s.erase(i,2);
                if(i == 0) i -= 1;
                else i -= 2;
            }
        }
        
        if(flag) cout << 0 << endl;
        else cout << s.size() << endl;
    }
    return 0;
}