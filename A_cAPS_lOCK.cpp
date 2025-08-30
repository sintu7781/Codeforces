#include<bits/stdc++.h>
using namespace std;

char toUpperCase(char ch)
{
    if(ch >= 'A' && ch <= 'Z') return ch;
    else return ch + 'A' - 'a';
}

char toLowerCase(char ch)
{
    if(ch >= 'a' && ch <= 'z') return ch;
    else return ch + 'a' - 'A';
}

bool solve(string s)
{
    
    for(int i=1;i<s.size();i++)
    {
        if(s[i] >= 'a' && s[i] <= 'z') return false;
    }
    return true;
    
    
}

int main(){
    string s;
    cin >> s;
    if(solve(s))
    {
        if(s[0] >= 'a' && s[0] <= 'z')
        {
            cout << toUpperCase(s[0]);
            for(int i=1;i<s.size();i++)
            {
                cout << toLowerCase(s[i]);
            }
        }
        else
        {
            for(int i=0;i<s.size();i++)
            {
                cout << toLowerCase(s[i]);
            }
        }
    }
    else
    {
        for(int i=0;i<s.size();i++)
        {
            cout << s[i];
        }
    }
    

    return 0 ;
}