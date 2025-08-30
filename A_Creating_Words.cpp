#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        string s;
        string str;
        cin >> s >> str;
        swap(s[0], str[0]);
        cout << s << " " << str << endl;
    }
    return 0;
}