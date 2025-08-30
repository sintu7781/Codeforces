#include<bits/stdc++.h>
using namespace std;


int main(){
    int t;
    cin >> t;
    while(t--)
    {
        
        long long int n;
        cin >> n;
        string s;
        cin >> s;
        int x = s.size();
        string v = s;
        reverse(s.begin(),s.end());
        int y = v.compare(s);
        if(y<=0) cout << v << endl;
        else cout << s << v << endl;
        
    }
    return 0 ;
}