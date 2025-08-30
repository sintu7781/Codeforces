#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    string s = to_string(n);
    bool x = true;
    if(s[0] != '1')
        cout << "NO";
    else
    {
        for(int i=1;i<s.size();i++)
        {
            if(s[i] == '4' && s[i-1] == '1') x = true;
            else if(s[i] == '4' && s[i-1] == '4' && s[i-2] == '1') x = true;
            else if(s[i] == '1') x = true;
            else 
            {
                x = false;
                break;
            }
        }
        if(x) cout << "YES";
        else cout << "NO";
    }
    return 0 ;
}