#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    
    getline(cin,s);
    set<char>v;
    
    for(int i=1;i<s.size();i+=3)
    {
        v.insert(s[i]);
    }
    
    if(s.size() == 2) cout << "0";
    else cout << v.size();
    return 0 ;
}