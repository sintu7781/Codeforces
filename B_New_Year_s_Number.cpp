#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        int x = n/2020;
        if(n >= 2020*x && n <= 2021*x) cout << "YES\n";
        else cout <<"NO\n";
    }
    return 0 ;
}