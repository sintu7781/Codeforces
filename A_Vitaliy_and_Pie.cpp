#include<bits/stdc++.h>
using namespace std;

char toLowercase(char ch)
{
    if(ch >= 'A' && ch <= 'Z') return ch - 'A' + 'a';
    return ch;
}

int main()
{
    int n;
    cin >> n;
    string s;
    cin >> s;
    vector<int> v(26,0);
    int ans = 0;
    for(int i=0;i<s.size();i++)
    {
        if(i%2 == 0) v[int(s[i])-97]++;
        else
        {
            if(v[int(toLowercase(s[i]))-97] > 0) v[int(toLowercase(s[i]))-97]--;
            else ans++;
        }
    }
    cout << ans;
    return 0;
}