#include<bits/stdc++.h>
using namespace std;

char toLowerCase(char ch)
{
    if(ch >='a' && ch <= 'z')
        return ch;
    else
        return ch - 'A' + 'a';
}

int main()
{
    string s;
    vector<char>v;
    getline(cin,s);
    for(int i=0;i<s.size();i++)
    {
        if(s[i] != 'a' && s[i] != 'e' && s[i] != 'i' && s[i] != 'o' && s[i] != 'u' && s[i] != 'y' && s[i] != 'A' && s[i] != 'E' && s[i] != 'I' && s[i] != 'O' && s[i] != 'U' && s[i] != 'Y')
        {
            v.push_back(s[i]);
        }
    }
    for(int i:v)
    {
        cout << "." << toLowerCase((char)i);
    }
}