#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin >> s;
    string sp;
    cin >> sp;
    reverse(s.begin(),s.end());
    if(s == sp) cout << "YES";
    else cout << "NO";
    return 0 ;
}