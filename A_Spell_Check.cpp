#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        string s;
        cin >> s;
        map<char,bool> visited;
        visited['T'] = false;
        visited['i'] = false;
        visited['m'] = false;
        visited['u'] = false;
        visited['r'] = false;
        bool flag = true;
        int count = 0;
        for(int i=0;i<n;i++)
        {
            if(visited[s[i]])
            {
                flag = false;
                break;
            }
            if(s[i] != 'T' && s[i] != 'i' && s[i] != 'm' && s[i] != 'u' && s[i] != 'r') 
            {
                flag = false;
                break;
            }
            count++;
            visited[s[i]] = true;
        }
        if(flag && count == 5) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0 ;
}