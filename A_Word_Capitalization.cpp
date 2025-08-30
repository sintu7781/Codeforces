#include<bits/stdc++.h>
using namespace std;

char toupperCase(char ch)
{
    if(ch >= 'A' && ch <= 'Z')
    {
        return ch;
    }
    else
    {
        return ch +'A'-'a';
    }
}

int main(){
    string s;
    cin >> s;
    s[0] = toupperCase(s[0]);
    cout << s;
    return 0 ;
}