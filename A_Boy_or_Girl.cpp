#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    int x=0,count = 1;
    getline(cin,s);
    for(int i=0;i<s.size()-1;i++)
    {
        x=0;
        for(int j=i+1;j<s.size();j++)
        {
            if(s[i] == s[j]) x=1;
        }
        if(x==0) count++;
        
    }
    
    if(count%2==0) cout << "CHAT WITH HER!";
    else cout << "IGNORE HIM!";
    return 0 ;
}