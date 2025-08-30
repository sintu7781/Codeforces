#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,m;
    cin >> n >> m;
    map<string,string> store;
    for(int i=0;i<m;i++)
    {
        string s;
        string t;
        cin >> s >> t;
        int a = s.size();
        int b = t.size();
        if(a > b)
        {
            store[s] = t;
            store[t] = t;
        }
        else
        {
            store[s] = s;
            store[t] = t;
        }
    }
    string str[n];
    for(int i=0;i<n;i++) cin >> str[i];

    string ans[n];
    for(int i=0;i<n;i++)
    {
        ans[i] = store[str[i]];
    }

    for(int i=0;i<n;i++) cout << ans[i] << " ";
    return 0;
}