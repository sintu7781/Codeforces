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
        bool x = true;
        
        for(int i=0;i<s.size();i++)
        {
            if(s[i] == 'Q')
            {
                x = false;
                
                for(int j=i+1;j<s.size();j++)
                {
                    if(s[j] == 'A')
                    {
                        
                        s.erase(j,1);
                        x = true;
                        break;
                    }
                }
            }

        }
        if(x) cout << "Yes\n";
        else cout << "No\n";
        
        
    }
    return 0 ;
}   