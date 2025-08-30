#include<bits/stdc++.h>
using namespace std;

int main(){
    
    string s,a;
    char ch[100];
    cin >> s;
    cin >> a;
    for(int i=0;i<s.size();i++)
    {
        if(s[i] == a[i]) ch[i] = '0';
        else ch[i] = '1';
    }
    for(int i=0;i<s.size();i++)
    {
        cout << ch[i];
    }
    return 0 ;
}