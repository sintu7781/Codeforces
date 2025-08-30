#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,a=0,b=0;
    cin >> n;
    while(n--)
    {
        int m,c;
        cin >> m >> c;
        if(m>c) a++;
        else if(c>m) b++;
    }
    if(a>b) cout << "Mishka\n";
    else if(b>a) cout << "Chris\n";
    else cout << "Friendship is magic!^^\n";
    return 0 ;
}