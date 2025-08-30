#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    string s;
    cin >> s;
    map<string,int> m;
    for(int i=0;i<n-1;i++)
    {
        string a;
        a.push_back(s[i]);
        a.push_back(s[i+1]);
        m[a]++;
    }
    int max = 0;
    string a;
    for(auto it = m.begin();it != m.end();it++)
    {
        if(max < it-> second)
        {
            max = it -> second;
            a = it -> first;
        }
    }
    cout << a;
    return 0 ;
}