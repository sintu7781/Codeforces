#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    vector<char>v;
    char str[6] = "hello";
    char p[6] = "";
    cin >> s;
    int j = 0;
    for(int i=0;i<s.size();i++)
    {
        if(s[i] == str[j])
        {
            v.push_back(s[i]);
            j++;
        }
        if(j == 6) break;
    }
    int k=0,x=0;
    for(char i:v)
    {
        p[k] = i;
        k++;
    }
    for(int i=0;i<6;i++)
    {
        
        if(p[i] == str[i]) x=1;
        else if(i>v.size()){
            x=0;
            break;
        }
        else {
            x=0;
            break;
        }
    }
    if(x==1) cout << "YES";
    else cout << "NO";
    
    
    
}