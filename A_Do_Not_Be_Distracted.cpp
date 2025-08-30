#include<bits/stdc++.h>
using namespace std;

int main(){
    int t,n;
    cin >> t;
    string s;
    while(t--)
    {
        int x=0;
        cin >> n;
        cin >> s;
        for(int i=0;i<n-1;i++)
        {
            if(s[i] != s[i+1])
            {
                for(int j=i+2;j<n;j++)
                {
                    if(s[i] == s[j])
                    {
                        x=1;
                        break;
                    }
                }
                if(x==1) break;
            }
        }
        if(x==0) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0 ;
}