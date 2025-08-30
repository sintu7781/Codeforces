#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    char ans[201];
    cin >> s;
    int j=0;
    for(int i=0;i<s.size();i++)
    {
        if(s[i] == 'W' && s[i+1] == 'U' && s[i+2] == 'B')
        {
            i = i+2;
            if(j != 0 && ans[j-1] != ' ')
            {
                ans[j] = ' ';
                j++;
            }
            //continue;
        }
        else
        {
            
            ans[j] = s[i];
            j++;
            
        }
        
    }
    int i=0;
    while(i != j)
    {
        cout << ans[i++];
    }
    return 0 ;
}