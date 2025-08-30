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
        string s = to_string(n);
        int count = 0;
        for(int i=0;i<s.size();i++) if(s[i] != '0') if(s[i] != '0') count++;
        cout << count << endl;
        for(int i=0;i<s.size();i++) if(s[i] != '0')
        {
            if(s[i] != '0')
            {   
                cout << s[i];
                int j = 0;
                while(j<s.size()-i-1)
                {
                    cout << 0;
                    j++;
                }
                cout << " ";
            }
        }
        cout << endl;
    }
    return 0;
}