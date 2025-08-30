#include<bits/stdc++.h>
using namespace std;

int main()
{
    string a;
    string b;
    string c;
    cin >> a >> b >> c;
    if(a.size()+b.size() != c.size()) cout << "NO";
    else
    {
        for(int i=0;i<a.size();i++)
        {
            for (int j = 0; j < c.size(); j++)
            {
                if(a[i] == c[j])
                {
                    c = c.substr(0,j)+c.substr(j+1);
                    break;
                }
            }
            
        }
        for(int i=0;i<b.size();i++)
        {
            for (int j = 0; j < c.size(); j++)
            {
                if(b[i] == c[j])
                {
                    c = c.substr(0,j)+c.substr(j+1);
                    break;
                }
            }
            
        }
        if(c.size() == 0) cout << "YES";
        else cout << "NO";
    }
    return 0;
}