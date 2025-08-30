#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        string s;
        cin >> s;
        string ans = "";
        ans.push_back(s[0]);
        ans.push_back(s[1]);
        for(int i=3;i<s.size();i+=2)
        {
            ans.push_back(s[i]);
        }
        cout << ans << endl;
    }
    return 0 ;
}