#include<bits/stdc++.h>
using namespace std;

char toUpperCase(char ch)
{
    if(ch >='A' && ch <= 'Z') return ch;
    else return ch + 'A' - 'a';
}

char toLowerCase(char ch)
{
    if(ch >='a' && ch <= 'z') return ch;
    else return ch + 'a' - 'A';
}

int main(){
    string s;
    cin >> s;
    int x=0,y=0;
    for(int i=0;i<s.size();i++)
    {
        if(s[i] >='A' && s[i] <= 'Z') x++;
        else y++;
    }    
    if(x>y)
    {
        for(int i=0;i<s.size();i++)
        {
            s[i] = toUpperCase(s[i]);
        }
    }
    else
    {
        for(int i=0;i<s.size();i++)
        {
            s[i] = toLowerCase(s[i]);
        }
    }
    cout << s;
    return 0 ;
}