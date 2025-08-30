#include<bits/stdc++.h>
using namespace std;

char toLowerCase(char ch)
{
    if(ch >= 'a' && ch <= 'z') return ch;
    else return ch + 'a' - 'A';
}

int main(){
    int n;
    cin >> n;
    string s;
    cin >> s;
    set<char> v;
    for(int i=0;i<n;i++)
    {
        v.insert(toLowerCase(s[i]));
    }
    if(v.size() == 26) cout << "YES";
    else cout << "NO";
    return 0 ;
}