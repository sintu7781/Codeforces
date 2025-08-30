#include<bits/stdc++.h>
using namespace std;

int main(){
    int t,n,count;
    cin >> t;
    string s;
    while(t--)
    {
        count = 0;
        cin >> n;
        cin >> s;
        for(int i=1;i<s.size();i++)
        {
            if(s[i] == '@')
            {
                count++;
            }
            if(s[i] == '*')
            {
                if(s[i+1] == '*')
                {
                    break;
                }
            }
        }
        cout << count << endl;
    }
    return 0 ;
}   