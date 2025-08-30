#include<bits/stdc++.h>
using namespace std;

char toUpperCase(char ch)
{
    if(ch >= 'A' && ch <= 'Z') return ch;
    return ch + 'A' - 'a';
}

int main(){
    int t,x;
    cin >> t;
    string s;
    string str = "YES";
    while(t--)
    {
        x=0;
        cin >> s;
        for(int i=0;i<s.size();i++)
        {
            if(toUpperCase(s[i]) != str[i]) 
            {
                x = 1;
                break;
            }
        }
        if(x == 1) cout << "NO\n";
        else cout << "YES\n";
    }
    return 0 ;
}